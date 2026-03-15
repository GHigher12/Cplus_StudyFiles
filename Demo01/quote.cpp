/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/9/1 20:42
* @version: 1.0
* @description: quote
********************************************************************************/
#include <iostream>
using namespace std;
//void func(int &a)
//{
//    cout<<"func()"<<endl;
//}
//void func(const int &a)
//{
//    cout<<"const func()"<<endl;
//}
////函数重载碰到默认值
//void func_a(int a, int b=10)
//{
//    cout<<"func(int a, int b=10)"<<endl;
//}
//void func_a(int a)
//{
//    cout<<"func(int a)"<<endl;
//}
//int main()
//{
//    int a=10;
////    func(a);//func()
////    func(10);//const func()
////    func_a(a)//二一性，有歧义，出错
//    return 0;
//}
//函数重载
//void func()
//{
//    cout<<"调用func03()"<<endl;
//}
//void func(int a)
//{
//    cout<<"调用func03(int a)  a="<<a<<endl;
//}
//void func(double b)
//{
//    cout<<"调用func03(double b)  b="<<b<<endl;
//}
//void func(int a, double b)
//{
//    cout<<"调用func03(int a, double b)  a="<<a<<" b="<<b<<endl;
//}
////函数返回值不可以作为重载的条件
////int func(int a, double b)
////{
////    cout<<"调用func03(int a, double b)  a="<<a<<"b="<<b<<endl;
////}
//int main()
//{
//    int a=5;
//    double b=3.14;
//    func();
//    func(a);
//    func(b);
//    func(a, b);
//}
//函数设置默认值
//int fun01(int a, int b, int c=20)
//{
//    return a+b+c;
//}
//void func02(int a, int)
//{
//    cout<<"this is func02"<<endl;
//}
//int main()
//{
//    int a=10;
//    func02(10, 10);
//    return 0;
//}
//int main()
//{
//    cout<<fun(10, 30)<<endl;
//    cout<<fun(10,20,40)<<endl;
//    return 0;
//}
//void show(const int &a)
//{
//    //加上const会出错
//    //a = 1000;//未加const可修改变量值，主函数输出1000
//    cout<<"a="<<a<<endl;
//}
//int main()
//{
//    int a = 10;
//    int &p1 = a;
//    //加上const可以引用变量，变为只读不可修改
//    //使用场景：用来修饰形参，防止误操作
//    const int &p2 = 10;
//    show(a);
//
//}
//int& test01()
//{
//    int a=10;
//    return a;
//}
//int& test02()
//{
//    static int a=10;
//    return a;
//}
//int main()
//{
//    //出错
////    int &p1 = test01();
////    cout<<"p1 = "<<p1<<endl;
////    cout<<"p1 = "<<p1<<endl;
//    int &p2 = test02();
//    cout<<"p2 = "<<p2<<endl;
//    cout<<"p2 = "<<p2<<endl;
//    test02() = 100;
//    cout<<"p2 = "<<p2<<endl;
//    cout<<"p2 = "<<p2<<endl;
//    return 0;
//}
//值传递
//void swap_01(int a, int b)
//{
//    int t;
//    t = a;
//    a = b;
//    b = t;
//}
////地址传递
//void swap_02(int *a, int *b)
//{
//    int t;
//    t = *a;
//    *a = *b;
//    *b = t;
//}
////引用传递
//void swap_03(int &a, int &b)
//{
//    int t;
//    t = a;
//    a = b;
//    b = t;
//}
//int main()
//{
//    int a=10;
//    int b=20;
//    cout<<"-----原ab-----"<<endl;
//    cout<<"a="<<a<<endl;
//    cout<<"b="<<b<<endl;
//    swap_01(a, b);
//    cout<<"-----swap_01-----"<<endl;
//    cout<<"a="<<a<<endl;
//    cout<<"b="<<b<<endl;
//    swap_02(&a, &b);
//    cout<<"-----swap_02-----"<<endl;
//    cout<<"a="<<a<<endl;
//    cout<<"b="<<b<<endl;
//    swap_03(a, b);
//    cout<<"-----swap_03-----"<<endl;
//    cout<<"a="<<a<<endl;
//    cout<<"b="<<b<<endl;
//    return 0;
//}

//int main()
//{
//    int a=10;
//    int &b=a;
//    cout<<"a="<<a<<endl;
//    cout<<"b="<<b<<endl;
//    b=100;
//    cout<<"a="<<a<<endl;
//    cout<<"b="<<b<<endl;
//}
