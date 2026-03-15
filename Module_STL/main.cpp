#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

//void test01()
//{
//    string str1 = "abcdefg";
//    int pos = str1.find("de");
//    int pos1 = str1.find("ade");
//    cout<<"pos="<<pos<<endl;
//    cout<<"pos1="<<pos1<<endl;
//    str1.replace(1, 3, "hjk");
//    cout<<"str1="<<str1<<endl;
//}
//int main()
//{
//    test01();
//    return 0;
//}
//void test01()
//{
//    string s1;
//    s1 = "hello c++";
//    cout<<"s1="<<s1<<endl;
//    string s2;
//    s2 = s1;
//    cout<<"s2="<<s2<<endl;
//    string s3;
//    s3.assign("hello world");
//    cout<<"s3="<<s3<<endl;
//    string s4;
//    s4.assign("hello c++", 5);
//    cout<<"s4="<<s4<<endl;
//    string s5;
//    s5.assign(s4);
//    cout<<"s5="<<s5<<endl;
//    string s6;
//    s6.assign(6, 'w');
//    cout<<"s6="<<s6<<endl;
//
//}
//int main()
//{
//    test01();
//    return 0;
//}
//void test01()
//{
//    string s1;
//    const char * str = "hello c++";
//    string s2(str);
//    cout<<"s2="<<s2<<endl;
//    string s3(s2);
//    cout<<"s3="<<s3<<endl;
//    string s4(10, 'a');
//    cout<<"s4="<<s4<<endl;
//}
//int main()
//{
//    test01();
//    return 0;
//}
//void test01()
//{
//    vector<vector<int>> arr;
//
//    vector<int> v1;
//    vector<int> v2;
//    vector<int> v3;
//    vector<int> v4;
//    for(int i=0; i<4;i++)
//    {
//        v1.push_back(i);
//        v2.push_back(i+1);
//        v3.push_back(i+2);
//        v4.push_back(i+3);
//    }
//    //将小容器插入大容器中
//    arr.push_back(v1);
//    arr.push_back(v2);
//    arr.push_back(v3);
//    arr.push_back(v4);
////    cout<<arr<<endl;
//    for(vector<vector<int>>::iterator i = arr.begin(); i != arr.end(); i++)
//    {
//        for(vector<int>::iterator j = (*i).begin(); j != (*i).end(); j++)
//        {
//            cout<<*j<<" ";
//        }
//        cout<<endl;
//    }
//}
//int main()
//{
//    test01();
//    return 0;
//}
//class Person
//{
//public:
//    Person(string name, int age)
//    {
//        this->Name = name;
//        this->Age = age;
//    }
//    string Name;
//    int Age;
//};
//void test01()
//{
//    vector<Person> arr;
//    Person p1("aaa", 5);
//    Person p2("hhh", 9);
//    Person p3("fff", 7);
//    Person p4("eee", 13);
//    Person p5("ddd", 6);
//    arr.push_back(p1);
//    arr.push_back(p2);
//    arr.push_back(p3);
//    arr.push_back(p4);
//    arr.push_back(p5);
//    for(vector<Person>::iterator i=arr.begin();i!=arr.end();i++)
//    {
////        cout<<"姓名:"<<(*i).Name<<" 年龄:"<<(*i).Age<<endl;
//        cout<<"姓名:"<<i->Name<<" 年龄:"<<i->Age<<endl;
//    }
//}
//int main()
//{
//    test01();
//    return 0;
//}
//void Print(int val)
//{
//    cout<<val<<endl;
//}
//void test01() {
//    vector<int> v;
//    //向容器中插入数据
//    v.push_back(10);
//    v.push_back(20);
//    v.push_back(30);
//    v.push_back(40);
//    v.push_back(50);
////    //通过迭代器访问容器中的数据
////    vector<int>::iterator itBegin = v.begin();//起始迭代器 指向容器中的第一个元素
////    vector<int>::iterator itEnd = v.end();//结束迭代器 指向容器中的最后一个元素的下一个位置
////    //第一种遍历方式
////    while(itBegin != itEnd)
////    {
////        cout<<*itBegin<<endl;
////        itBegin++;
////    }
////第二种遍历
//    for(vector<int>::iterator it = v.begin(); it != v.end(); it++)
//    {
//    cout<<*it<<endl;
//    }
//    //第三章遍历方式 STL提供遍历方法
//    for_each(v.begin(), v.end(), Print);
//}
//
//int main()
//{
//    test01();
//    return 0;
//}
//第一种解决方式将.h头文件改为.cpp源文件
//#include "person.cpp"
//#include "person.hpp"
//第二种解决方式将.h头文件和.cpp源文件结合后缀改为.hpp文件
//#include "MyArray.hpp"
//using namespace std;
//void PrintArr(MyArray<int>& arr)
//{
//    for(int i=0; i<arr.GetSize(); i++)
//    {
//        cout<<arr[i]<<endl;
//    }
//}
//void test01()
//{
//    MyArray<int> arr1(5);
////    MyArray<int> arr2(arr1);
////    MyArray<int> arr3(100);
////    arr2 = arr3;
//    for(int i=0;i<5;i++)
//    {
//        arr1.Push_Back(i);
//    }
//    cout<<"arr1的打印输出:"<<endl;
//    PrintArr(arr1);
//    cout<<"arr1的容量为:"<<arr1.GetCapacity()<<endl;
//    cout<<"arr1的大小为:"<<arr1.GetSize()<<endl;
//    MyArray<int> arr2(arr1);
//    arr2.Pop_Back();
//    cout<<"arr2的打印输出:"<<endl;
//    PrintArr(arr2);
//    cout<<"arr2尾删后"<<endl;
//    cout<<"arr2的容量为:"<<arr2.GetCapacity()<<endl;
//    cout<<"arr2的大小为:"<<arr2.GetSize()<<endl;
//}
////测试自定义数据类型
//class Person
//{
//public:
//    Person(){};
//    Person(string name, int age)
//    {
//        this->m_Name = name;
//        this->m_Age = age;
//    }
//    string m_Name;
//    int m_Age;
//};
//void PrintPerson(MyArray<Person> &arr)
//{
//    for(int i=0; i<arr.GetSize(); i++)
//    {
//        cout<<"姓名:"<<arr[i].m_Name<<" 年龄："<<arr[i].m_Age<<endl;
//    }
//}
//void test02()
//{
//    MyArray<Person> arr(7);
//    Person p1("李白", 35);
//    Person p2("韩信", 33);
//    Person p3("赵云", 30);
//    Person p4("典韦", 35);
//    Person p5 ("亚瑟", 34);
//    arr.Push_Back(p1);
//    arr.Push_Back(p2);
//    arr.Push_Back(p3);
//    arr.Push_Back(p4);
//    arr.Push_Back(p5);
//    PrintPerson(arr);
//    cout<<"arr的容量为:"<<arr.GetCapacity()<<endl;
//    cout<<"arr的大小为:"<<arr.GetSize()<<endl;
//}
//int main()
//{
//    cout<<"--------------test01()-------------"<<endl;
//    test01();
//    cout<<"--------------test02()-------------"<<endl;
//    test02();
//    return 0;
//}
//template<class T1,class T2>
//class Person
//{
//public:
//    Person(T1 name, T2 age);
////    {
////        this->m_Name = name;
////        this->m_Age = age;
////    }
//    void showPerson();
////    {
////        cout<<"姓名："<<this->m_Name<<" 年龄:"<<this->m_Age<<endl;
////    }
//    T1 m_Name;
//    T2 m_Age;
//};
////构造函数类外实现
//template<class T1,class T2>
//Person<T1, T2>::Person(T1 name, T2 age)
//{
//        this->m_Name = name;
//        this->m_Age = age;
//}
////成员函数类外实现
//template<class T1,class T2>
//void Person<T1, T2>::showPerson()
//{
//    cout<<"姓名："<<this->m_Name<<" 年龄:"<<this->m_Age<<endl;
//}
//int main()
//{
//    Person<string, int> p("大明", 18);
//    p.showPerson();
//    return 0;
//}
//template<class T>
//class Base
//{
//public:
//    T m;
//};
//class Son1:public Base<int>
//{
//
//};
//void test01()
//{
//    Son1 s1;//T为int类型
//}
////如果想灵活指定父类中的T类型，子类需要类变模板
//template<class T1, class T2>
//class Son2:public Base<T2>
//{
//    T1 obj;
//};
//void test02()
//{
//    Son2<int, string> s2;//T为string类型
//}
//int main()
//{
//    test01();
//    test02();
//    return 0;
//}
//template <class T1, class T2>
//class Person
//{
//public:
//    Person(T1 name, T2 age)
//    {
//        this->m_Name = name;
//        this->m_Age = age;
//    }
//    void show_person()
//    {
//        cout<<"姓名:"<<this->m_Name<<" 年龄:"<<this->m_Age<<endl;
//    }
//    T1 m_Name;
//    T2 m_Age;
//};
////1、指定传入类型
//void PrintPerson( Person<string, int> &p)
//{
//    p.show_person();
//}
//void test01()
//{
//    Person<string, int> p("孙悟空", 110);
//    PrintPerson(p);
//}
////2、参数模板化
//template <class T1, class T2>
//void PrintPerson2( Person<T1, T2> &p)
//{
//    p.show_person();
//    cout<<"T1的类型："<<typeid(T1).name()<<endl;
//    cout<<"T2的类型："<<typeid(T2).name()<<endl;
//}
//void test02()
//{
//    Person<string, int> p("猪八戒", 100);
//    PrintPerson2(p);
//}
////3、整个类模板化
//template <class T>
//void PrintPerson3(T  &p)
//{
//    p.show_person();
//    cout<<"T的类型："<<typeid(T).name()<<endl;
//
//}
//void test03()
//{
//    Person<string, int> p("唐僧", 45);
//    PrintPerson3(p);
//}
//int main()
//{
//    test01();
//    test02();
//    test03();
//    return 0;
//}
//class Person1
//{
//public:
//    void ShowPerson1()
//    {
//       cout<<"Person1"<<endl;
//    }
//
//};
//class Person2
//{
//public:
//    void ShowPerson2()
//    {
//        cout<<"Person2"<<endl;
//    }
//
//};
//template<class T>
//class MyClass
//{
//public:
//    T obj;
//    void func1()
//    {
//        obj.ShowPerson1();
//    }
//    void func2()
//    {
//        obj.ShowPerson2();
//    }
//};
//int main()
//{
//    MyClass<Person1> p;
//    p.func1();
////    p.func2();
//    return 0;
//}
//template<class NameType, class AgeType>
//class Person
//{
//public:
//    Person(NameType name, AgeType age)
//    {
//        this->P_name = name;
//        this->P_age = age;
//    }
//    void ShowPerson()
//    {
//        cout<<"Name:"<<this->P_name<<" Age:"<<this->P_age<<endl;
//    }
//    string P_name;
//    int P_age;
//};
//int main()
//{
//    Person<string, int> a("Daming", 18);
//    a.ShowPerson();
//    return 0;
//}
//class Person
//{
//public:
//    Person(string name, int age)
//    {
//        this->P_name = name;
//        this->P_age = age;
//    }
//    string P_name;
//    int P_age;
//};
//template<class T>
//bool MyCompare(T &a, T &b)
//{
//    if(a == b)
//    {
//        return true;
//    }
//    else
//    {
//        return false;
//    }
//}
////利用具体化Person版本实现代码,具体优化调用
//template<> bool MyCompare(Person &a, Person &b)
//{
//    {
//        if(a.P_age == b.P_age)
//        {
//            return true;
//        }
//        else
//        {
//            return false;
//        }
//    }
//}
//void test01()
//{
//    int a = 10, b = 20;
//    bool res = MyCompare(a, b);
//    if(res)
//    {
//        cout<<"两数相等"<<endl;
//    }
//    else
//    {
//        cout<<"两数不相等"<<endl;
//    }
//}
//void test02()
//{
//    Person a("Daming", 18);
//    Person b("Lilei", 19);
//    bool res = MyCompare(a, b);
//    if(res)
//    {
//        cout<<"a = b"<<endl;
//    }
//    else
//    {
//        cout<<"a != b"<<endl;
//    }
//}
//int main()
//{
//    test01();
//    test02();
//    return 0;
//}
//template<class T>
//int MyAdd(T a, T b)
//{
//    return a + b;
//}
//int Add(int a, int b)
//{
//    return a + b;
//}
//void test01()
//{
//    char a = 'a';//ASC 'a'=97
//    int b = 5;
//    cout<<Add(a, b)<<endl;//自动将char类型转换为int类型,即隐式转换
//    //cout<<MyAdd(a, b)<<endl;//不可以自动推到为隐式转换,Error
//    cout<<"MyAdd<int>(a, b)"<<endl;
//    cout<<MyAdd<int>(a, b)<<endl;//显示指定类型隐式转换
//}
//int main()
//{
//    test01();
//    return 0;
//}
//template<class S>
//void Sort(S &a, S &b)
//{
//    S t = a;
//    a = b;
//    b = t;
//}
//template <class T>
//void MySort(T arr[], int len)
//{
//    for(int i=0;i<len-1;i++)
//    {
//        int max = i;
//        for(int j=i+1;j<len;j++)
//        {
//            if(arr[max]<arr[j])
//            {
//                max = j;
//            }
//        }
//        if(max != i)
//        {
//            Sort(arr[i], arr[max]);
//        }
//    }
//}
//template<class P>
//void Printf_Arr(P arr[], int len)
//{
//    for(int i=0; i<len; i++)
//    {
//        cout<<arr[i]<<" ";
//    }
//    cout<<endl;
//}
//void Test01()
//{
//    char charArr[] = "bsagc";
//    int length = sizeof(charArr)/sizeof(char);
//    Printf_Arr(charArr, length);
//    MySort(charArr, length);
//    cout<<"sort....."<<endl;
//    Printf_Arr(charArr, length);
//}
//void Test02()
//{
//    int numArr[] = {3, 1, 8, 5, 9, 7, 4};
//    int length = sizeof(numArr)/sizeof(int);
//    Printf_Arr(numArr, length);
//    MySort(numArr, length);
//    cout<<"sort....."<<endl;
//    Printf_Arr(numArr, length);
//}
//int main()
//{
//    cout<<"Test01"<<endl;
//    Test01();
//    cout<<"Test02"<<endl;
//    Test02();
//    return 0;
//}
//void MySwap(T &a, T &b)
//{
//    T t = a;
//    a = b;
//    b = t;
//}
//void test03()
//{
//    int a = 10, b = 20;
//    cout<<"Before MySwap"<<endl;
//    cout<<"a = "<<a<<endl;
//    cout<<"b = "<<b<<endl;
//    MySwap(a, b);
//    cout<<"After MySwap"<<endl;
//    cout<<"a = "<<a<<endl;
//    cout<<"b = "<<b<<endl;
//    //2.显示指定类型
//    double x = 3.14, y = 2.15;
//    cout<<"Before MySwap"<<endl;
//    cout<<"x = "<<x<<endl;
//    cout<<"y = "<<y<<endl;
//    MySwap<double>(x, y);
//    cout<<"After MySwap"<<endl;
//    cout<<"x = "<<x<<endl;
//    cout<<"y = "<<y<<endl;
//}
//int main()
//{
//    test03();
//    return 0;
//}
//void Swap_Int(int &a, int &b)
//{
//    int t = a;
//    a = b;
//    b = t;
//}
//void Swap_Double(double &a, double &b)
//{
//    double t = a;
//    a = b;
//    b = t;
//}
//void test01()
//{
//    int a = 10, b = 20;
//    cout<<"Before Swap_Int"<<endl;
//    cout<<"a = "<<a<<endl;
//    cout<<"b = "<<b<<endl;
//    Swap_Int(a, b);
//    cout<<"After Swap_Int"<<endl;
//    cout<<"a = "<<a<<endl;
//    cout<<"b = "<<b<<endl;
//    double x = 3.14, y = 2.15;
//    cout<<"Before Swap_Double"<<endl;
//    cout<<"x = "<<x<<endl;
//    cout<<"y = "<<y<<endl;
//    Swap_Double(x, y);
//    cout<<"After Swap_Double"<<endl;
//    cout<<"x = "<<x<<endl;
//    cout<<"y = "<<y<<endl;
//}
//template <typename T>//声明一个模板，告诉编译器后面代码中紧跟着的T不要报错，T是一个通用数据类型
//void MySwap(T &a, T &b)
//{
//    T t = a;
//    a = b;
//    b = t;
//}
//void test02()
//{
//    //利用函数模板交换
//    //两种使用方法推到
//    //1.自动类型推导
//    int a = 10, b = 20;
//    cout<<"Before MySwap"<<endl;
//    cout<<"a = "<<a<<endl;
//    cout<<"b = "<<b<<endl;
//    MySwap(a, b);
//    cout<<"After MySwap"<<endl;
//    cout<<"a = "<<a<<endl;
//    cout<<"b = "<<b<<endl;
//    //2.显示指定类型
//    double x = 3.14, y = 2.15;
//    cout<<"Before MySwap"<<endl;
//    cout<<"x = "<<x<<endl;
//    cout<<"y = "<<y<<endl;
//    MySwap<double>(x, y);
//    cout<<"After MySwap"<<endl;
//    cout<<"x = "<<x<<endl;
//    cout<<"y = "<<y<<endl;
//}
//int main() {
////    test01();
//    test02();
//    return 0;
//}
