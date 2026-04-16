// 9.2 虚函数和多态
// 多态(Polymorphism)
// 统一接口，共用函数，实现不同

// 9.2.1 虚函数

// 动手写 9.2.1
//#include<iostream>
//
//using namespace std;
//
//// 虚函数的应用
//
//// 交通工具
//class Vehicle
//{
//
//public:
//
//	// 默认构造函数
//	Vehicle()
//	{
//
//	}
//
//	// 虚函数(关键字：virtual)
//	virtual void move()
//	{
//
//		cout << "交通工具行驶" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//// 飞机
//class Airplane :public Vehicle  // 公有继承
//{
//
//public:
//
//	// 默认构造函数
//	Airplane()
//	{
//
//	}
//
//	// 虚函数：virtual关键字在派生类中可省略
//	virtual void move()
//	{
//
//		cout << "飞机飞行" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//// 汽车
//class Car :public Vehicle  // 公有继承
//{
//
//public:
//
//	// 默认构造函数
//	Car()
//	{
//
//	}
//
//	// 虚函数：virtual关键字在派生类中可省略
//	void move()
//	{
//
//		cout << "汽车行驶" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//int main()
//{
//
//	Vehicle* vehicle = new Airplane();  // new+构造函数：分配内存给Airplane的实例
//	vehicle->move();  // 指针+指向运算符
//	delete vehicle;  // 释放vehicle指向的内存，vehicle仍然存在
//
//	vehicle = new Car();  // vehicle仍然存在
//	vehicle->move();
//	delete vehicle;
//
//	vehicle = NULL;  // 自己添得，不是书上的。
//
//	return 0;
//
//}

// 运行结果：
// 飞机飞行
// 汽车行驶

// 基类指针指向派生类对象
// 基类指针调用指向的派生类的虚函数，而不是调用基类的虚函数

// 动态绑定：基类指针指向不同的派生类，以产生不同的行为(调用各自的同名成员函数)
// 基类：virtual 函数
// 派生类：virtual 同名函数
// 派生类中的virtual可以省略
// 编译器自动将和基类虚函数同名的函数识别为虚函数

// 动手写 9.2.2
//#include<iostream>
//
//using namespace std;
//
//// 没有virtual关键字的情况
//
//// 交通工具
//class	Vehicle
//{
//
//public:
//
//	// 默认构造函数
//	Vehicle()
//	{
//
//	}
//
//	// 省略virtual的虚函数
//	void move()
//	{
//
//		cout << "交通工具行驶" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//
//// 飞机
//class	Airplane : public Vehicle
//{
//
//public:
//
//	// 默认构造函数
//	Airplane()
//	{
//
//	}
//
//	// 省略virtual的虚函数
//	void move()
//	{
//
//		cout << "飞机飞行" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//// 汽车
//class	Car : public Vehicle
//{
//
//public:
//
//	// 默认构造函数
//	Car()
//	{
//
//	}
//
//	// 省略virtual的虚函数
//	void move()
//	{
//
//		cout << "汽车行驶" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//int main()
//{
//
//	Vehicle* vehicle = new Airplane();  // new+构造函数：实例化对象，返回对象的首地址，用指针接收。
//	vehicle->move();
//	delete vehicle;
//
//	vehicle = new Car();  // new+构造函数：实例化对象，返回对象的首地址，用指针接收。
//	vehicle->move();
//	delete vehicle;
//
//	return 0;
//
//}

// 运行函数：
//交通工具行驶
//交通工具行驶

// 结果分析：
// 基类省略virtual，调用的是基类move，而不是派生类move。
// 派生类同名函数覆盖基类同名函数，普通成员函数的内存独立。
// 基类位于派生类开头。
// 强转的时候会截取基类，派生类的自己的部分被截断了。
// 所以基类指针只能调用基类函数。

// 动手写 9.2.3

//#include<iostream>
//
//using namespace std;
//
//// 不用指针的情况
//
//// 交通工具
//class Vehicle
//{
//
//public:
//
//	// 默认构造函数
//	Vehicle()
//	{
//
//	}
//
//	// 虚函数
//	virtual void move()
//	{
//		
//		cout << "交通工具行驶" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//// 飞机
//class Airplane : public Vehicle
//{
//
//public:
//
//	// 默认构造函数
//	Airplane()
//	{
//
//	}
//
//	// 虚函数
//	virtual void move()
//	{
//
//		cout << "飞机飞行" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//// 汽车
//class Car : public Vehicle
//{
//
//public:
//
//	// 默认构造函数
//	Car()
//	{
//
//	}
//
//	// 虚函数
//	virtual void move()
//	{
//
//		cout << "汽车行驶" << endl;
//
//	}
//
//protected:
//
//private:
//
//};
//
//int main()
//{
//
//	Airplane airplane;
//	Vehicle vehicle = (Vehicle)airplane;  // 对象的强转：派生类对象->基类对象。存在截取的问题。
//	vehicle.move();
//
//	Car car;
//	vehicle = (Vehicle)car;
//	vehicle.move();
//
//	return 0;
//
//}

// 运行结果：
//交通工具行驶
//交通工具行驶

// 结果分析：
// 不适用指针，而使用基类对象，接收强转的派生类对象，基类调用的是基类的虚函数，而不是派生类的虚函数。
// 涉及到虚函数的实现原理。(略)
// 记住：基类对象不能调用派生类的虚函数。





// 9.2.2 函数隐藏

// 9.2.3 纯虚函数

// 9.2.4 虚析构函数

// 9.2.5 dynamic_cast