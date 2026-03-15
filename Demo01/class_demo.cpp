/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/9/2 11:00
* @version: 1.0
* @description: class_demo
********************************************************************************/
#include "iostream"
#include "string"
using namespace std;
//class CPU
//{
//public:
//    virtual void calculate()=0;
//};
//class Video
//{
//public:
//    virtual void display()=0;
//};
//class Memory
//{
//public:
//    virtual void storage()=0;
//};
//class Computer
//{
//public:
//    Computer(CPU *cpu, Video *video, Memory *mem)
//    {
//        m_cpu = cpu;
//        m_cv = video;
//        m_mem = mem;
//    }
//    void doWork()
//    {
//        m_cpu->calculate();
//        m_cv->display();
//        m_mem->storage();
//    }
//    ~Computer()
//    {
//        if(m_cpu != NULL)
//        {
//            delete m_cpu;
//            m_cpu = NULL;
//        }
//        if(m_cv != NULL)
//        {
//            delete m_cv;
//            m_cv = NULL;
//        }
//        if(m_mem != NULL)
//        {
//            delete m_mem;
//            m_mem = NULL;
//        }
//    }
//private:
//    CPU *m_cpu;
//    Video * m_cv;
//    Memory * m_mem;
//};
//class IntelCPU:public CPU
//{
//public:
//    virtual void calculate()
//    {
//        cout<<"Intel的CPU开始工作"<<endl;
//    }
//};
//class IntelVideo:public Video
//{
//public:
//    virtual void display()
//    {
//        cout<<"Intel的Video开始工作"<<endl;
//    }
//};
//class IntelMemory:public Memory
//{
//public:
//    virtual void storage()
//    {
//        cout<<"Intel的Memory开始工作"<<endl;
//    }
//};
//class LenovoCPU:public CPU
//{
//public:
//    virtual void calculate()
//    {
//        cout<<"Lenovo的CPU开始工作"<<endl;
//    }
//};
//class LenovoVideo:public Video
//{
//public:
//    virtual void display()
//    {
//        cout<<"Lenovo的Video开始工作"<<endl;
//    }
//};
//class LenovoMemory:public Memory
//{
//public:
//    virtual void storage()
//    {
//        cout<<"Lenovo的Memory开始工作"<<endl;
//    }
//};
//void test01()
//{
//
//    CPU * intelcpu = new IntelCPU;
//    Video * intelvideo = new IntelVideo;
//    Memory * intelmem = new IntelMemory;
//    //组装第一台
//    cout<<"-------组装第一台--------"<<endl;
//    Computer * computer1 = new Computer(intelcpu, intelvideo, intelmem);
//    computer1->doWork();
//    delete computer1;//只释放了电脑，为释放零件，需要在析构函数中释放
//    //组装第二胎
//    cout<<"-------组装第二台--------"<<endl;
//    Computer * computer2 = new Computer(new LenovoCPU, new LenovoVideo, new LenovoMemory);
//    computer2->doWork();
//    delete computer2;//只释放了电脑，为释放零件，需要在析构函数中释放
//    //组装第三胎
//    cout<<"-------组装第三台--------"<<endl;
//    Computer * computer3 = new Computer(new LenovoCPU, new IntelVideo, new LenovoMemory);
//    computer3->doWork();
//    delete computer3;//只释放了电脑，为释放零件，需要在析构函数中释放
//}
//int main()
//{
//    test01();
//    return 0;
//}
//class Animal
//{
//public:
//    Animal()
//    {
//        cout<<"Animal的构造函数"<<endl;
//    }
//    virtual void speak()=0;
//    //利用虚析构可以解决父类指针释放不干净
//    virtual ~Animal()
//    {
//        cout<<"Animal的析构函数"<<endl;
//    }
//
//};
//class Cat:public Animal
//{
//public:
//    Cat (string name)
//    {
//        cout<<"Cat的构造函数"<<endl;
//        Cat_name = new string (name);
//    }
//    virtual void speak()
//    {
//        cout<<*Cat_name<<"小猫喵喵瞄"<<endl;
//    }
//    ~Cat()
//    {
//        if (Cat_name != NULL)
//        {
//            cout<<"Cat的析构函数"<<endl;
//            delete Cat_name;
//            Cat_name = NULL;
//        }
//    }
//    string *Cat_name;
//};
//int main()
//{
//    Animal *cat = new Cat("Tom");
//    cat->speak();
//    delete cat;
//    return 0;
//}
//class AbstractDrink
//{
//public:
//    //煮水
//    virtual void Boil()=0;
//    //冲泡
//    virtual void Brew()=0;
//    //导入杯中
//    virtual void PourInCup()=0;
//    //放入辅料
//    virtual void PutSomething()=0;
//    void Make()
//    {
//        Boil();
//        Brew();
//        PourInCup();
//        PutSomething();
//    }
//
//};
//class Coffee:public AbstractDrink
//{
//public:
//    //煮水
//    virtual void Boil()
//    {
//        cout<<"煮水"<<endl;
//    }
//    //冲泡
//    virtual void Brew()
//    {
//        cout<<"冲泡咖啡"<<endl;
//    }
//    //导入杯中
//    virtual void PourInCup()
//    {
//        cout<<"放入杯子"<<endl;
//    }
//    //放入辅料
//    virtual void PutSomething()
//    {
//        cout<<"加糖"<<endl;
//    }
//};
//class Milktea:public AbstractDrink
//{
//public:
//    //煮水
//    virtual void Boil()
//    {
//        cout<<"煮水"<<endl;
//    }
//    //冲泡
//    virtual void Brew()
//    {
//        cout<<"冲泡奶茶"<<endl;
//    }
//    //导入杯中
//    virtual void PourInCup()
//    {
//        cout<<"放入杯子"<<endl;
//    }
//    //放入辅料
//    virtual void PutSomething()
//    {
//        cout<<"加糖加奶"<<endl;
//    }
//};
//void doWork(AbstractDrink *abs)
//{
//    abs->Make();
//    delete abs;
//}
//void test01()
//{
//    doWork(new Coffee);
//    cout<<"--------------"<<endl;
//    doWork(new Milktea);
//}
//int main()
//{
//    test01();
//    return 0;
//}
//class Base{
//public:
//    //无法实例化对象
//    //抽象类子类必须重写纯虚函数
//    virtual void func() = 0;
//};
//class Son:public Base
//{
//public:
//    virtual void func()
//    {
//        cout<<"func调用"<<endl;
//    }
//};
//int main()
//{
//    //多态调用
//    Base *base = new Son;
//    base->func();
//    return 0;
//}
//class Calculator
//{
//public:
//    int getRes(string oper)
//    {
//        if(oper =="+")
//        {
//            return num1+num2;
//        }
//        else if(oper =="-")
//        {
//            return num1-num2;
//        }
//        else if(oper =="*")
//        {
//            return num1*num2;
//        }
//    }
//    int num1;
//    int num2;
//};
////实现计算器抽象类
//class AbstracCalc
//{
//public:
//    virtual int  getRes()
//    {
//     return 0;
//    }
//    int num1;
//    int num2;
//};
//class  AddCalc:public AbstracCalc
//{
//public:
//    int getRes() {
//            return num1 + num2;
//    }
//};
//class  MulCalc:public AbstracCalc
//{
//public:
//    int getRes() {
//        return num1 * num2;
//    }
//};
//class  SubCalc:public AbstracCalc
//{
//public:
//    int getRes() {
//            return num1 - num2;
//    }
//};
//void test01()
//{
//    Calculator c;
//    c.num1 = 10;
//    c.num2 = 20;
//    cout<<"---test01---"<<endl;
//    cout<<c.num1<<"+"<<c.num2<<"="<<c.getRes("+")<<endl;
//}
//void test02()
//{
//    cout<<"---test02---"<<endl;
//    AbstracCalc * p = new AddCalc;
//    p->num1 = 10;
//    p->num2 = 20;
//    cout<<p->num1<<"+"<<p->num2<<"="<<p->getRes()<<endl;
//    delete p;
//
//    p = new SubCalc;
//    p->num1 = 10;
//    p->num2 = 20;
//    cout<<p->num1<<"-"<<p->num2<<"="<<p->getRes()<<endl;
//    delete p;
//
//    p = new MulCalc;
//    p->num1 = 10;
//    p->num2 = 20;
//    cout<<p->num1<<"*"<<p->num2<<"="<<p->getRes()<<endl;
//    delete p;
//
//
//}
//int main()
//{
//    test01();
//    test02();
//    return 0;
//}
//class Animal
//{
//public:
//    //加上virtual后多种形态 Output:小猫喵喵喵
//    virtual void speak()
//    {
//        cout<<"动物在说话"<<endl;
//    }
//};
//class Cat:public Animal
//{
//public:
//    void speak()
//    {
//        cout<<"小猫喵喵喵"<<endl;
//    }
//};
//class Dog:public Animal
//{
//public:
//    void speak()
//    {
//        cout<<"小狗汪汪汪"<<endl;
//    }
//};
////如果想执行让猫说话，那么这个函数地址就不能提前绑
//// 需要在运行阶段进行绑定，地址晚绑定
//void doSpeak(Animal &animal)
//{
//    animal.speak();
//}
//int main()
//{
//    Cat cat;
//    doSpeak(cat);//Output:动物在说话
//    Dog dog;
//    doSpeak(dog);
//    return 0;
//}
//class Animal
//{
//public:
//    //加上virtual后多种形态 Output:小猫喵喵喵
//    virtual void speak()
//    {
//        cout<<"动物在说话"<<endl;
//    }
//};
//class Cat:public Animal
//{
//public:
//    void speak()
//    {
//        cout<<"小猫喵喵喵"<<endl;
//    }
//};
//class Dog:public Animal
//{
//public:
//    void speak()
//    {
//        cout<<"小狗汪汪汪"<<endl;
//    }
//};
////如果想执行让猫说话，那么这个函数地址就不能提前绑
//// 需要在运行阶段进行绑定，地址晚绑定
//void doSpeak(Animal &animal)
//{
//   animal.speak();
//}
//int main()
//{
//    Cat cat;
//    doSpeak(cat);//Output:动物在说话
//    Dog dog;
//    doSpeak(dog);
//    return 0;
//}
//class Animals
//{
//public:
//    int age = 10;
//};
//class Sheep: virtual public Animals
//{
//public:
//    int age=8;
//};
//class Camel: virtual public Animals
//{
//public:
//    int age=5;
//};
//class Alpaca:public Sheep, public Camel
//{
//public:
//    int age;
//};
//int main()
//{
//    Alpaca a;
//    cout<<"a.Sheep::age="<<a.Sheep::age<<endl;
//    cout<<"a.Camel::age="<<a.Camel::age<<endl;
//    return 0;
//}
//class Basic
//{
//public:
//    void func()
//    {
//        cout<<"Basic_func"<<endl;
//    }
//    static int a;
//};
//int Basic::a=10;
//class Son:public Basic
//{
//public:
//    void func()
//    {
//        cout<<"Son_func"<<endl;
//    }
//    static int a;
//};
//int Son::a=100;
//int main()
//{
//    //通过对象访问
//    Son s;
//    cout<<"s.a="<<s.a<<endl;
//    cout<<"s.Basic::a="<<s.Basic::a<<endl;
//    //通过类名访问
//    cout<<"Son::a="<<Son::a<<endl;
//    cout<<"Son::Basic::a="<<Son::Basic::a<<endl;
//    return 0;
//}
//class Basic
//{
//public:
//    void func()
//    {
//        cout<<"Basic_func"<<endl;
//    }
//   int a=10;
//};
//class Son:public Basic
//{
//public:
//    void func()
//    {
//        cout<<"Son_func"<<endl;
//    }
//    int a=5;
//};
//int main()
//{
//    Son s;
//    cout<<"s.a="<<s.a<<endl;
//    cout<<"s.Basic::a="<<s.Basic::a<<endl;
//    s.func();
//    s.Basic::func();
//    return 0;
//}
//class Basic
//{
//public:
//    Basic()
//    {
//        cout<<"Basic的构造函数"<<endl;
//    }
//    ~ Basic()
//    {
//        cout<<"Basic的析构函数"<<endl;
//    }
//};
//class Son:public Basic
//{
//public:
//    Son()
//    {
//        cout<<"Son的构造函数"<<endl;
//    }
//    ~ Son()
//    {
//        cout<<"Son的析构函数"<<endl;
//    }
//};
//int main()
//{
//    Son s;
//    return 0;
//}
//class A
//{
//public:
//    int a;
//protected:
//    int b;
//private:
//    int c;
//};
//class B:public A
//{
//public:
//    int d;
//};
//int main()
//{
//    B demo;
//    cout<<"sizeof demo="<<sizeof(demo)<<endl;
//    return 0;
//}
//class One
//{
//public:
//    int a;
//protected:
//    int b;
//private:
//    int c;
//};
//class Two:public One
//{
//public:
//    void func()
//    {
//        a = 10;//父类的公共权限，在子类为公共权限
//        b = 20;//父类的保护权限，在子类为保护权限（类内可以访问,类外访问不到）
//        //c = 30;//父类私有权限访问不到
//    }
//};
//class Three: protected One
//{
//public:
//    void func()
//    {
//        a = 10;//父类的公共权限，在子类为保护权限（类内可以访问,类外访问不到）
//        b = 20;//父类的保护权限，在子类为保护权限（类内可以访问,类外访问不到）
//        //c = 30;//父类私有权限访问不到
//    }
//};
//class Four: private One
//{
//public:
//    void func()
//    {
//        a = 10;//父类的公共权限，在子类为私有权限访问不到
//        b = 20;//父类的保护权限，在子类为私有权限访问不到
//        //c = 30;//父类私有权限访问不到
//    }
//};
//class Basic
//{
//public:
//    void header()
//    {
//        cout<<"首页、公开课、登录、注册"<<endl;
//    }
//    void footer()
//    {
//        cout<<"帮助中心、交流合作、站内地图。。。（公共底部）"<<endl;
//    }
//    void left()
//    {
//        cout<<"Java、python、c/c++。。。。"<<endl;
//    }
//
//};
//class JAVA:public Basic
//{
//public:
//    void content()
//    {
//        cout<<"Java学科"<<endl;
//    }
//};
//class Python:public Basic
//{
//public:
//    void content()
//    {
//        cout<<"Python学科"<<endl;
//    }
//
//};
//class JAVA
//{
//public:
//    void header()
//    {
//        cout<<"首页、公开课、登录、注册"<<endl;
//    }
//    void footer()
//    {
//        cout<<"帮助中心、交流合作、站内地图。。。（公共底部）"<<endl;
//    }
//    void left()
//    {
//        cout<<"Java、python、c/c++。。。。"<<endl;
//    }
//    void content()
//    {
//        cout<<"Java学科"<<endl;
//    }
//
//};
//class Python
//{
//public:
//    void header()
//    {
//        cout<<"首页、公开课、登录、注册"<<endl;
//    }
//    void footer()
//    {
//        cout<<"帮助中心、交流合作、站内地图。。。（公共底部）"<<endl;
//    }
//    void left()
//    {
//        cout<<"Java、python、c/c++。。。。"<<endl;
//    }
//    void content()
//    {
//        cout<<"Python学科"<<endl;
//    }
//
//};
//void test01()
//{
//    JAVA j;
//    cout<<"-------JAVA------"<<endl;
//    j.header();
//    j.footer();
//    j.left();
//    j.content();
//    cout<<"-------------------"<<endl;
//    Python p;
//    cout<<"-------Python------"<<endl;
//    p.header();
//    p.footer();
//    p.left();
//    p.content();
//    cout<<"--------------------"<<endl;
//}
//int main()
//{
//    test01();
//    return 0;
//}
//class Print
//{
//public:
//    //函数重载运算符
//    void operator()(string test)
//    {
//        cout<<"str= "<<test<<endl;
//    }
//};
//class ADD
//{
//public:
//    int operator()(int a, int b)
//    {
//        return (a+b);
//    }
//};
//int main()
//{
//    Print print;
//    print("hello C++");
//    ADD num;
//    int t=num(3, 2);
//    cout<<"t="<<t<<endl;
//    //匿名函数对象
//    cout<<ADD()(20, 30)<<endl;
//    return 0;
//}
//class Person
//{
//public:
//    Person(string n, int a)
//    {
//        name = n;
//        age = a;
//    }
//    bool operator==(Person &p)
//    {
//        if((this->name == p.name) && (this->age==p.age))
//        {
//            return true;
//        }
//        return false;
//    }
//    bool operator!=(Person &p)
//    {
//        if((this->name != p.name) || (this->age!=p.age))
//        {
//            return true;
//        }
//        return false;
//    }
//
//    string name;
//    int age;
//};
//int main()
//{
//    Person p1("Daming", 18);
//    Person p2("Lily", 19);
//    if (p1!=p2)
//    {
//        cout<<"p1和p2不相等"<<endl;
//
//    }
//    else
//    {
//        cout<<"p1和p2相等"<<endl;
//    }
//    return 0;
//}
//class Person
//{
//public:
//    Person(int age)
//    {
//        Age = new int(age);
//    }
//    ~Person()
//    {
//        if (Age != NULL)
//        {
//            delete Age;
//            Age = NULL;
//        }
//    }
//    Person& operator=(Person &p)
//    {
//        if (Age != NULL)
//        {
//            delete Age;
//            Age = NULL;
//        }
//        //深拷贝
//        Age = new int(*p.Age);
//        return *this;
//    }
//    int *Age;
//};
//int main()
//{
//    Person p1(18);
//    Person p2(20);
//    cout<<"-------------"<<endl;
//    cout<<"p1的年龄为:"<<*p1.Age<<endl;
//    cout<<"-------------"<<endl;
//    cout<<"p2的年龄为:"<<*p2.Age<<endl;
//    p2 = p1;
//    cout<<"-------------"<<endl;
//    cout<<"p2的年龄为:"<<*p2.Age<<endl;
//    return 0;
//}
//class Myint
//{
//public:
//    friend ostream & operator<<(ostream &cout, Myint &p);
//    Myint()
//    {
//        num = 0;
//    }
//    //重载++运算符
//    //前置
//    Myint& operator++()
//    {
//        //先进行++运算,在返回自身类型
//        //返回引用，是对一个变量操作
//        ++num;
//        return *this;
//    }
//    //后置
//    //int代表站位参数 区分前置和后置
//    int operator++(int)
//    {
//        Myint t = *this;
//        num++;
//        return num;
//    }
//private:
//    int num;
//};
//ostream & operator<<(ostream &cout, Myint &p)
//{
//    cout<<p.num;
//    return cout;
//}
//int main()
//{
//    Myint p;
//    cout<<p<<endl;
//    cout<<p++<<endl;
//    cout<<++p<<endl;
//    return 0;
//}
//class Person
//{
//public:
//
//    int a;
//    int b;
//};
////只能利用全局函重载左移运算符
//ostream &operator<<(ostream &cout, Person &p)
//{
//    cout<<"a="<<p.a<<" b="<<p.b;
//    return cout;
//}
//int main()
//{
//    Person p;
//    p.a = 15;
//    p.b = 10;
//    cout<<p<<endl;
//    return 0;
//}
//class Person
//{
//public:
//
//    int a;
//    int b;
//};
//Person operator+(Person &p1, Person &p2)
//{
//    Person t;
//    t.a = p1.a + p2.a;
//    t.b = p1.b + p2.b;
//    return t;
//}
//Person operator+(Person &p, int num)
//{
//    Person t;
//    t.a = p.a + num;
//    t.b = p.b + num;
//    return t;
//}
//int main()
//{
//    Person p1, p2;
//    p1.a = 10;
//    p1.b = 5;
//    p2.a = 8;
//    p2.b = 12;
//    Person p3 = operator+(p1, p2);
//    cout<<"p3.a="<<p3.a<<endl;
//    cout<<"p3.b="<<p3.b<<endl;
//    Person p4 = p1 + 10;
//    cout<<"p4.a="<<p4.a<<endl;
//    cout<<"p4.b="<<p4.b<<endl;
//    return 0;
//}
//友元;
//class Building;
//class GoodGay
//{
//public:
//    GoodGay();
//    void visit();
//    Building * building;
//};
//GoodGay::GoodGay() {
//    building = new Building;
//};
//void GoodGay::visit()
//{
//    cout<<"好基友类正在访问:"<<building->SettingRoom<<endl;
//    cout<<"好基友类正在访问:"<<building->BedRoom<<endl;
//
//}
//class Building
//{
//public:
//    friend void GoodGay::visit();
//public:
//    string SettingRoom;
//    //类内有声明
//    Building();
//
//private:
//    string BedRoom;
//};
//Building::Building() {
//    SettingRoom = "客厅";
//    BedRoom = "卧室";
//}
//int main()
//{
//    GoodGay g;
//    g.visit();
//    return 0;
//}
//class Building
//{
//public:
//    string SettingRoom;
//    //类内有声明
//    Building();
//    friend class GoodGay;
//private:
//    string BedRoom;
//};
////类外写，类内要有声明
//Building::Building()
//{
//    SettingRoom = "客厅";
//    BedRoom = "卧室";
//}
//class GoodGay
//{
//public:
//    void visit();
//    GoodGay();
//    Building * building;
//};
//GoodGay::GoodGay() {
//    building = new Building;
//}
//void GoodGay::visit() {
//    cout<<"好基友类正在访问:"<<building->SettingRoom<<endl;
//    cout<<"好基友类正在访问:"<<building->BedRoom<<endl;
//
//}
//int main()
//{
//    GoodGay g;
//    g.visit();
//    return 0;
//}
//class Building
//{
//    //GoodGay全局函数是Building的好朋友，可可以访问私有属性
//    friend void GoodGay(Building *building);
//public:
//    Building()
//    {
//        SittingRoom = "客厅";
//        BedRoom = "卧室";
//    }
//public:
//    string SittingRoom;
//private:
//    string BedRoom;
//};
////全局函数
//void GoodGay(Building *building)
//{
//    cout<<"好基友全局函数 正在访问:"<<building->SittingRoom<<endl;
//    cout<<"好基友全局函数 正在访问:"<<building->BedRoom<<endl;
//}
//void test01()
//{
//    Building building;
//    GoodGay(&building);
//}
//int main()
//{
//    test01();
//    return 0;
//}
//class Person
//{
//public:
//    //加const后this不可指向
////   const Person * const this
////在成员函数后面加const，修饰的this指向，让指针指向的值也不可以修改
//    void showPerson() const
//    {
////        this->a = 100;
//          this->b = 100;
//    }
//    void func()
//    {
//
//    }
//    int a;
//    mutable int b;//加mutable可修改
//};
//int main()
//{
//    const Person p{};//在对象前加const,变为常对象
//    cout<<"p.b="<<p.b<<endl;
//    return 0;
//}
//class Person
//{
//public:
//    void showMsg()
//    {
//        cout<<"void showMsg()"<<endl;
//    }
//    void showAge()
//    {
//        cout<<"void showAge() age="<<this->age<<endl;
//    }
//    int age;
//};
//int main()
//{
//    Person *p = NULL;
//    p->showMsg();
////    p->showAge();//error 传入指针为空，无属性
//    return 0;
//}
//class Person
//{
//public:
//    Person(int age)
//    {
//        //age = age;//出错
//        //this指针指向 被调用的成员函数 所属的对象
//        this->age = age;
//    }
//    Person& Addage(Person &p)
//    {
//        this->age += p.age;
//        //this指向p2的指针，而*this指向的就是p2这个对象的本体
//        return *this;
//    }
//    int age;
//};
//int main()
//{
//    Person p1(18);
//    cout<<"Person p1 age="<<p1.age<<endl;
//    cout<<"-------------"<<endl;
//    Person p2(10);
//    p2.Addage(p1);
//    cout<<"Person p2 age="<<p2.age<<endl;
//    cout<<"-------------"<<endl;
//    //链式编程思想
//    p2.Addage(p1);
//    cout<<"Person p2 age="<<p2.age<<endl;
//    return 0;
//}
//class Person
//{
//public:
//    int a;//非静态成员变量 属于类的对象上
//    static int b;//静态成员变量 不属于类对象
//    void func(){}//非静态成员函数 不属于类对象
//    static void test(){}//静态成员函数 不属于类对象
//};
//int Person::b = 10;
//void test01()
//{
//    Person p;
//    //C++会给每个空对象分配一个字节，区分空对象站内存位置
//    cout<<"sizeof Person="<<sizeof(p)<<endl;
//}
//void test02()
//{
//    Person p;
//    //C++会给每个空对象分配一个字节，区分空对象站内存位置
//    cout<<"sizeof Person="<<sizeof(p)<<endl;
//}
//int main()
//{
////    test01();//sizeof Person=1
//    test02();//sizeof Person=4
//    return 0;
//}
//class Person
//{
//public:
//    //类内声明
//    static void func()
//    {
//        a = 90;
////        b =10;//静态成员函数，不可以访问非静态变量
//        cout<<"static void func()"<<endl;
//    }
//    static int a;
//    int b;
//};
//int main()
//{
//    //通过对象访问
//    Person p;
//    p.func();
//    cout<<"------------------"<<endl;
//    //通过类名访问
//    Person::func();
//    return 0;
//}
//class A
//{
//public:
//    //类内声明
//    static int a;
//};
//类外初始化(访问不到私有属性)
//int A::a = 100;
//int main()
//{
//    //通过对象访问
//    A one;
//    cout<<"one.a="<<one.a<<endl;
//    A two;
//    two.a = 200;
//    //共享同一份数据
//    cout<<"one.a="<<one.a<<endl;
//    //通过类名直接访问
//    cout<<"A::a="<<A::a<<endl;
//    return 0;
//}
//class Phone
//{
//public:
//    Phone(string name):pname(name)
//    {
//
//    }
//    string pname;
//};
//class Person
//{
//public:
//    Person(string n, string pn):name(n), p(pn)
//    {
//
//    }
//    string name;
//    Phone p;
//};
//int main()
//{
//    Person p("Daming", "PhoneMAX");
//    cout<<p.name<<" take a phone named "<<p.p.pname<<endl;
//    return 0;
//}
//class Person
//{
//public:
//    //传统初始化操作
////    Person(int a, int b, int c)
////    {
////        A = a;
////        B = b;
////        C = c;
////    }
//    //列表初始化
////    Person ():A(10), B(20), C(30)
//    Person(int a, int b, int c):A(a), B(b), C(c)
//    {
//
//    }
//    int A, B, C;
//};
//int main()
//{
//    Person p(1, 2, 3);
//    cout<<"A="<<p.A<<endl;//A=1
//    cout<<"B="<<p.B<<endl;//B=2
//    cout<<"C="<<p.C<<endl;//C=3
//    return 0;
//}
//class Person
//{
//public:
//    int age;
//    Person()
//    {
//        cout<<"Person的构造函数"<<endl;
//    }
//    Person(const Person &p)
//    {
//        cout<<"Person的拷贝构造函数"<<endl;
//        age = p.age;
//    }
//    ~Person()
//    {
//        cout<<"Person的析构函数"<<endl;
//    }
//};
//int main()
//{
//    Person p;
//    p.age = 18;
//    Person p1(p);
//    cout<<"p1.age="<<p1.age<<endl;
//    return 0;
//}
//class Person
//{
//public:
//    Person()
//    {
//        cout<<"Person 构造函数调用"<<endl;
//    }
//    Person(int a)
//    {
//        age = a;
//        cout<<"Person(int a) 构造函数调用 a="<<a<<endl;
//    }
//    //拷贝构造函数
//    Person(const Person &P)
//    {
//        age = P.age;
//        cout<<"Person(const Person &P) 构造函数调用 age="<<age<<endl;
//    }
//    ~Person()
//    {
//        cout<<"Person 析构函数调用"<<endl;
//    }
//    int age;
//};
//void doWork(Person p);
//void test01()
//{
//    Person p1(20);
//    Person p2(p1);
//}
//void test02()
//{
//    Person p;
//    doWork(p);
//}
////值传递的方式给函数参数传递
//void doWork(Person p)
//{
//    cout<<"doWork...."<<endl;
//}
////值方式返回
//Person doWork01()
//{
//    Person p;
//    return p;
//}
//void test03()
//{
//    Person p = doWork01();
//}
//int main()
//{
//    test01();
//    cout<<"****************"<<endl;
//    test02();
//    cout<<"****************"<<endl;
//    test03();
//    return 0;
//}
//class Person
//{
//public:
//    //构造函数
//    Person()
//    {
//        cout<<"Person 构造函数调用"<<endl;
//    }
//    //析构函数
//    ~Person()
//    {
//        cout<<"Person 析构函数调用"<<endl;
//    }
//
//};
//int main()
//{
//    Person p;
//    return 0;
//}
//class Circle_point
//{
//public:
//    float point_x, point_y;
//    float circle_x, circle_y, circle_r;
//    void Getpose()
//    {
//        float d = (point_x-circle_x)*(point_x-circle_x)+(point_y-circle_y)*(point_y-circle_y);
//        if(d>circle_r*circle_r)
//        {
//            cout<<"点在圆外"<<endl;
//        }
//        else if (d<circle_r*circle_r)
//        {
//            cout<<"点在圆内"<<endl;
//        }
//        else
//        {
//            cout<<"点在圆上"<<endl;
//        }
//    }
//};
//int main()
//{
//    Circle_point c;
//    c.point_x = 3;
//    c.point_y = 3;
//    c.circle_x = 0;
//    c.circle_y = 0;
//    c.circle_r = 3;
//    c.Getpose();
//    return 0;
//}
//class Cube
//{
//public:
//    void SetLWH(float c_l, float c_w, float c_h)
//    {
//        l = c_l;
//        w = c_w;
//        h = c_h;
//    }
//    float Getarea()
//    {
//        return 2*(l*w+l*h+w*h);
//    }
//    float Getvolume()
//    {
//        return l*w*h;
//    }
//private:
//    float l;
//    float w;
//    float h;
//};
//int main()
//{
//    Cube c;
//    c.SetLWH(9, 5.3, 4);
//    cout<<"立方体面积:"<<c.Getarea()<<endl;
//    cout<<"立方体体积:"<<c.Getvolume()<<endl;
//    return 0;
//}
//class Person
//{
//    //提供public接口对私有属性操作
//    //控制读写权限
//public:
//    //设置姓名
//    void Setname(string m_name)
//    {
//        name = m_name;
//    }
//    //获取姓名
//    string Getname()
//    {
//        return name;
//    }
//    //设置年龄
//    void SetAge(int m_age)
//    {
//        if(age<0 || age>150) {
//            m_age = 0;
//            return;
//        }
//        age=m_age;
//    }
//    //获取年龄
//    int Getage()
//    {
//        return age;
//    }
//    //设置情人
//    void Setlover(string lover_name)
//    {
//        lover = lover_name;
//    }
//    //获取情人
//    string Getlover()
//    {
//        return lover;
//    }
//private:
//    //姓名
//    string name;
//    //年龄
//    int age;
//    //情人
//    string lover;
//};
//int main()
//{
//    Person p;
//    p.Setname("Daming");
//    p.SetAge(20);
//    p.Setlover("Lily");
//    cout<<"NAME:"<<p.Getname()<<endl;
//    cout<<"AGE:"<<p.Getage()<<endl;
//    cout<<"LOVER:"<<p.Getlover()<<endl;
//    return 0;
//}
//const double PI=3.14;
//class Person
//{
//    //公共权限
//public:
//    string name;
//    //保护权限
//protected:
//    string car;
//    //私有权限
//private:
//    int Password;
//
//    void func()
//    {
//        name = "Dad";
//        car = "BWM";
//        Password = 16801;
//    }
//};
//int main()
//{
//    Person p;
//    p.name = "Father";
//    //不能访问
////    p.car = "Boy";
////    p.Password = "10238";
////    p.func();
//    cout<<"name:"<<p.name<<endl;
//    return 0;
//}
//class Circle
//{
//    //访问权限
//public:
//    //属性
//    int r;
//    //行为
//    //获取圆的周长
//    double calcuate_C()
//    {
//        return 2*PI*r;
//    }
//
//};
//class Student
//{
//public:
//    string name;
//    int id;
//
//    void ShowMsg()
//    {
//        cout<<"姓名："<<name<<" 学号："<<id<<endl;
//    }
//    void Setname(string m_name)
//    {
//        name = m_name;
//    }
//};
//int main()
//{
//    Student stu1, stu2;
//    stu1.name = "Lihua";
//    stu1.id = 24;
//    stu1.ShowMsg();
//    stu2.name = "Daming";
//    stu2.id = 20;
//    stu2.ShowMsg();
//    stu2.Setname("Aliy");
//    stu2.ShowMsg();
//    return 0;
//}
//int main()
//{
//    //通过圆类，创建具体的对象
//    Circle c;
//    Student stu;
//    c.r = 10;
//    stu.name = "Lihua";
//    stu.id = 24;
//    cout<<"圆的周长为"<<c.calcuate_C()<<endl;
//    return 0;
//}