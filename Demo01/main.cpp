#include <iostream>
#include <string>
#include "ctime"
#include "add.h"
using namespace std;
//int main()
//{
//    int a;
//    a = add(3, 5);
//    cout<<a<<endl;
//}
//struct Student
//{
//    string name;
//    int age;
//    float score;
//};
//void printfstu1(Student stu)
//{
//    stu.age = 20;
//    cout<<"------子函数1-------"<<endl;
//    cout<<"name:"<<stu.name<<" age:"<<stu.age<<" score:"<<stu.score<<endl;
//}
//void printfstu2(Student *p)
//{
//    p->age = 30;
//    cout<<"------子函数2-------"<<endl;
//    cout<<"name:"<<p->name<<" age:"<<p->age<<" score:"<<p->score<<endl;
//}
//int main()
//{
//    Student stu;
//    stu.name = "张三";
//    stu.age = 18;
//    stu.score = 90.5;
//    printfstu1(stu);
//    cout<<"------主函数1后-------"<<endl;
//    cout<<"name:"<<stu.name<<" age:"<<stu.age<<" score:"<<stu.score<<endl;
//    printfstu2(&stu);
//    cout<<"------主函数2后-------"<<endl;
//    cout<<"name:"<<stu.name<<" age:"<<stu.age<<" score:"<<stu.score<<endl;
//    return 0;
//}
//struct Teacher
//{
//    string name;
//    int age;
//    struct Student stu;
//};
//int main()
//{
//    Teacher t;
//    t.name = "王老师";
//    t.age = 56;
//    t.stu.name = "小王";
//    t.stu.age = 18;
//    t.stu.score = 90.5;
//    cout<<"Teacher name:"<<t.name<<" Teacher age:"<<
//    t.age<<" stu name:"<<t.stu.name<<" stu age:"
//    <<t.stu.age<<" stu score:"<<t.stu.score<<endl;
//    return 0;
//}
//int main()
//{
//    Student s = {"张三", 18, 58.3};
//    Student *p=&s;
//    cout<<"name:"<<p->name<<endl;
//    cout<<"age:"<<p->age<<endl;
//    cout<<"weight:"<<p->score<<endl;
//    return 0;
//}
//int main()
//{
//    People people_demo[3]=
//            {
//            {"张三", 18, 57},
//            {"小丽", 19, 48.2},
//            {"小花", 17, 45.6}
//            };
//    people_demo[2].name="张三";
//    people_demo[0].age = 19;
//    for(int i=0; i<3; i++)
//    {
//        cout<<"name:"<<people_demo[i].name<<" age:"<<people_demo[i].age<<" weight:"<<people_demo[i].weight<<endl;
//    }
//    return 0;
//};
//创建学生数据类型
//自定义数据类型，一些类型集合组成的一个类型
//struct Student
//{
//    string name;
//    int age;
//    int score;
//} s3;
////定义类型方式
////struct Student s1;
////struct Student s2={.....}
////struct Student {.....}s3;
//int main()
//{
//    //struct关键字可以省略
//    Student s1;
////    struct Student s1;
//    s1.name = "大明";
//    s1.age = 18;
//    s1.score = 90;
//    cout<<"姓名:"<<s1.name<<" 年龄:"<<s1.age<<" 分数:"<<s1.score<< endl;
//    s3.name = "小丽";
//    s3.age = 20;
//    s3.score = 88;
//    cout<<"姓名:"<<s3.name<<" 年龄:"<<s3.age<<" 分数:"<<s3.score<< endl;
//    return 0;
//}
//void sort_arr(int *p, int length)
//{
//    int i, j, t;
//    int a=*p;
//    for(i=0;i<length-1;i++)
//    {
//        for(j=0;j<length-1-i;j++)
//        {
//            if(p[j] > p[j+1])
//            {
//                t = p[j];
//                p[j] = p[j+1];
//                p[j+1] = t;
//            }
//        }
//    }
//}
//int main()
//{
//    int arr[10] = {4, 3, 1, 0, 9, 8, 2, 7, 3, 10};
//    int l = sizeof(arr)/sizeof(arr[0]);
//    sort_arr(arr, l);
//    for(int i=0; i<l-1; i++)
//        cout<<arr[i]<<' ';
//    cout<<endl;
//    return 0;
//}
//void swap(int *a, int *b) {
//    int t;
//    t = *a;
//    *a = *b;
//    *b = t;
//    cout << "a=" << *a << endl;
//    cout << "b=" << *b << endl;
//}
//int main()
//{
//    int a=7;
//    int b=3;
//    swap(&a, &b);
//    cout << "a=" << a << endl;
//    cout << "b=" << b << endl;
//}
//int main()
//{
//    int arr[6]={1,2,3,4,5,6};
//    int *p=arr;
//    cout<<"第一个元素为:"<<*p<<endl;
//    cout<<"第二个元素为:"<<*++p<<endl;
//    int *n=arr;
//    for(int i=0;i<6;i++)
//    {
//        cout<<*n+i<<' ';
//    }
//    cout<<endl;
//    return 0;
//}
//int main()
//{
//    int a=10;
//    int *p;
//    p=&a;
//    *p=100;
//    cout<<"*p="<<*p<<endl;
//}
//int main()
//{
//        //指针变量p指向内存地址编号为0的空间
//        //用于指针初始化
//        int * p = NULL;
//        //访问空指针报错
//        //内存编号0 ~255为系统占用内存，不允许用户访问
//        cout << *p << endl;
//        return 0;
//}
//int main()
//{
//    int a=10;
//    int *p;
//    p=&a;
//    cout<<"&a="<<&a<<endl;
//    cout<<"p="<<p<<endl;
//    cout<<"a="<<a<<endl;
//    cout<<"*p="<<*p<<endl;
//    cout<<"sizeof(int *)="<<sizeof(int *)<<endl;
//    cout<<"sizeof(float *)="<<sizeof(float *)<<endl;
//    cout<<"sizeof(double *)="<<sizeof(double *)<<endl;
//    cout<<"sizeof(char *)="<<sizeof(char *)<<endl;
//
//    return 0;
//}
//int main()
//{
//    int a=3,b=4,sum;
//    sum= add(a,b);
//    cout<<sum<<endl;
//    return 0;
//}
//int main()
//{
//    int score[3][3]={
//            {100,100,100},
//            {90,50,100},
//            {80,90,85}
//    };
//    int sum[3]={0,0,0};
//    for(int i=0;i<3;i++)
//    {
//        for(int j=0;j<3;j++)
//        {
//            sum[i]+=score[i][j];
//        }
//    }
//    for(int i=0;i<3;i++)
//        cout<<sum[i]<<' ';
//    cout<<endl;
//    return 0;
//}
//int main()
//{
//    // 数据类型 数组名[ 行数 ][ 列数 ] = { {数据1，数据2 } ，{数据3，数据4 } };
//    int arr[2][3]={
//            {1,2,3},
//            {4,5,6}
//    };
//    cout<<"------1------"<<endl;
//    for(int i=0;i<2;i++)
//    {
//        for(int j=0;j<3;j++)
//        {
//            cout<<arr[i][j]<<' ';
//        }
//        cout<<endl;
//    }
//    cout<<"------2------"<<endl;
//    // 数据类型 数组名[ 行数 ][ 列数 ] = { 数据1，数据2，数据3，数据4};
//    int arr1[2][3]={7,8,9,10,11,12};
//    for(int i=0;i<2;i++)
//    {
//        for(int j=0;j<3;j++)
//        {
//            cout<<arr1[i][j]<<' ';
//        }
//        cout<<endl;
//    }
//    cout<<"------3------"<<endl;
//    //数据类型 数组名[ ][ 列数 ] = { 数据1，数据2，数据3，数据4};
//    int arr2[][3]={1,2,3,7,8,9,10,11,12};
//    for(int i=0;i<3;i++)
//    {
//        for(int j=0;j<3;j++)
//        {
//            cout<<arr2[i][j]<<' ';
//        }
//        cout<<endl;
//    }
//    return 0;
//}
//int main()
//{
//    int arr[]={3,6,1,0,5,9,7};
//    int length=sizeof(arr)/sizeof(arr[0]),t;
//    for(int i=0;i<length;i++)
//        cout<<arr[i]<<' ';
//    cout<<endl;
//    for(int i=0;i<length-1;i++){
//        for(int j=0;j<length-1-i;j++)
//        {
//            if(arr[j]>arr[j+1]) {
//                t = arr[j];
//                arr[j] = arr[j + 1];
//                arr[j + 1] = t;
//            }
//        }}
//    cout<<"----排序后----"<<endl;
//    for(int i=0;i<length;i++)
//        cout<<arr[i]<<' ';
//    cout<<endl;
//}
//int main()
//{
//    int arr[5]={1,2,3,4,5};
//    int length=sizeof(arr)/sizeof(arr[0]),t;
//    for(int i=0;i<length;i++)
//        cout<<arr[i]<<' ';
//    cout<<endl;
//    for(int i=0;i<length/2;i++)
//    {
//        t=arr[i];
//        arr[i]=arr[length-i-1];
//        arr[length-i-1]=t;
//    }
//    for(int i=0;i<length;i++)
//        cout<<arr[i]<<' ';
//    cout<<endl;
//    return 0;
//}
//int main()
//{
//    int arr[5]={300,500,180,400,250};
//    int max=arr[0];
//    for(int i=1;i<5;i++)
//    {
//        if(arr[i]>max)
//        {
//            max=arr[i];
//        }
//    }
//    cout<<"最大数为"<<max<<endl;
//    return 0;
//}
//int main()
//{
//    //数据类型 数组名[数组长度]
//    int arr[5];int i;
//    arr[0]=10; arr[1]=20; arr[2]=30; arr[3]=40; arr[4]=50;
//    cout<<arr[0]<<' '<<arr[1]<<' '<<arr[2]<<' '<<arr[3]<<' '<<arr[4]<<endl;
//    //数据类型 数组名[数组长度]={值1，值2....}
//    int arr1[5]={10,20,30,40,50};
//    for(int i=0;i<5;i++) {
//        cout << arr1[i] << endl;  //如果初始化数据未全部赋值，会用0填补
//    }
//
////    数据类型 数组名[]={值1，值2，值3.....}
//     int arr2[]={60,70,80,90,100};
//    for(int i=0;i<5;i++) {
//        cout << arr2[i] <<' ';  //如果初始化数据未全部赋值，会用0填补
//    }
//    cout<<endl;
//    cout<<"arr2所占内存为:"<<sizeof(arr2)<<endl;
//    cout<<"arr2数组的首地址为:"<<arr<<endl;
//    cout<<"arr2数组第一个元素的地址为:"<<&arr[0]<<endl;
//    cout<<"arr2数组第二个元素的地址为:"<<&arr[1]<<endl;
//    return 0;
//}
//int main()
//{
//    cout<<"11111"<<endl;
//    cout<<"22222"<<endl;
//    goto FLAG;
//    cout<<"33333"<<endl;
//    cout<<"44444"<<endl;
//    FLAG:
//    cout<<"55555"<<endl;
//    return 0;
//}
//int main()
//{
//    for(int i=1;i<10;i++)
//    {
//        for(int j=1;j<=i;j++)
//        {
//            cout<<j<<"*"<<i<<"="<<i*j<<' ';
//        }cout<<endl;
//    }
//    return 0;
//}
//int main()
//{
//    for(int i=0;i<4;i++)
//    {
//        for(int j=0;j<6;j++) {
//            cout << "* ";
//        }
//        cout<<endl;
//    }
//    return 0;
//}
//int main()
//{
//    int t=0;
//    for(int i=1;i<=100;i++)
//    {
//        if(i%10==7||i/10==7||i%7==0)
//        {
//            t++;
//            cout<<i<<endl;
//        }
//    }
//    cout<<"共"<<t<<"次敲桌子"<<endl;
//    return 0;
//}
//int main()
//{
//    int num=100,a,b,c;
//    do {
//        a=num%10; //个位
//        b=num%100/10; //十位
//        c=num/100;
//        if(a*a*a+b*b*b+c*c*c==num)
//        {
//            cout<<a<<"^3"<<"+"<<b<<"^3"<<"+"<<c<<"^3"<<"="<<num<<endl;
//        }
//        num++;
//    }while(num<1000);
//    return 0;
//}
//int main()
//{   //添加随机数种子 利用当前系统时间生成随机数，防止每次随机数都一样
//    srand((unsigned int)time(NULL));
//    int num=rand()%100+1; //生成1-100之间随机数
//    int ans,t=0;
//    bool flag=false;
//    cout<<"------猜数字游戏开始------"<<endl;
//    cout<<"请输入一个1-100之间的整数"<<endl;
//    cin>>ans;
//    while(ans!=num)
//    {
//        if(t==5)
//        {
//            flag=true;
//            cout<<"机会已用完,猜测失败!!!"<<endl;
//            cout<<"正确数字为"<<num<<endl;
//            break;
//        }
//        if(ans>num)
//        {
//            cout<<"猜大了!!!"<<endl;
//        }
//        else {
//            cout << "猜小了!!!" << endl;
//        }
//        cout<<"还有"<<(5-t)<<"次机会！"<<endl;
//        t++;
//        cout<<"继续输入1-100之间的整数"<<endl;
//        cin>>ans;
//    }
//    if(!flag) {
//        cout << "------恭喜你猜中了!!!------" << endl;
//    }
//    system("pause");
//    return 0;
//}
//int main()
//{
//    int a=10,b=15,c;
//    c=(a>b?a:b);
//    cout<<"c="<<c<<endl;
//    int num1,num2,num3,t;
//    cout<<"Input num1:"<<endl;
//    cin>>num1;
//    cout<<"Input num2:"<<endl;
//    cin>>num2;
//    cout<<"Input num3:"<<endl;
//    cin>>num3;
//    if(num1>num2)
//    {
//        t=num1;num1=num2;num2=t;
//    }
//    if(num1>num3)
//    {
//        t=num1;num1=num3;num3=t;
//    }
//    if(num2>num3)
//    {
//        t=num2;num2=num3;num3=t;
//    }
//    cout<<num1<<' '<<num2<<' '<<num3<<' '<<endl;
//}
//int main() {
//    int a, b;
//    cin >> a;
//    cin >> b;
//    if (a > b) {
//        cout << "a>b" << endl;
//    } else {
//    cout << "a<=b" << endl;
//    }
//    return 0;
//}
//int main()
//{
//    int a=10,b=5;
//    cout<<(a==b)<<endl;
//    cout<<(a!=b)<<endl;
//    cout<<(a>b)<<endl;
//    cout<<(a<b)<<endl;
//    cout<<(a>=b)<<endl;
//    cout<<(a<=b)<<endl;
//    return 0;
//}
//int main()
//{
//    int a=10,b;
//    b=++a*10;
//    cout<<"a="<<a<<endl;
//    cout<<"b="<<b<<endl;
//    int c=10,d;
//    d=c++*10;
//    cout<<"c="<<c<<endl;
//    cout<<"d="<<d<<endl;
//    int e=10,f;
//    f=--e*10;
//    cout<<"e="<<e<<endl;
//    cout<<"f="<<f<<endl;
//    int g=10,h;
//    h=g--*10;
//    cout<<"g="<<g<<endl;
//    cout<<"h="<<h<<endl;
//    return 0;
//}
//int main()
//{
//    int a=10,b=3;
//    cout<<"a+b="<<a+b<<endl;
//    cout<<"a-b="<<a-b<<endl;
//    cout<<"a*b="<<a*b<<endl;
//    cout<<"a/b="<<a/b<<endl;
//    cout<<"a%b="<<a%b<<endl;
//    return 0;
//}
//int main()
//{
//    int a;
//    cout<<"输入整型变量："<<endl;
//    cin>>a;
//    cout<<"a="<<a<<endl;
//
//    float b;
//    cout<<"输入浮点型变量："<<endl;
//    cin>>b;
//    cout<<"b="<<b<<endl;
//
//    char c;
//    cout<<"输入字符型变量："<<endl;
//    cin>>c;
//    cout<<"c="<<c<<endl;
//
//    string str;
//    cout<<"输入字符串型变量："<<endl;
//    cin>>str;
//    cout<<"str="<<str<<endl;
//
//    bool flag;
//    cout<<"输入布尔型变量："<<endl;
//    cin>>flag;
//    cout<<"flag="<<flag<<endl;
//    return 0;
//}

//int main()
//{
//    //C风格字符串
//    char str1[]="Hello C++1";
//    //C++风格字符串
//    string str2="Hello C++2";
//    //布尔类型
//    bool flag_t= true;
//    bool flag_f= false;
//    cout<<flag_t<<endl;
//    cout<<flag_f<<endl;
//    cout<<sizeof(bool)<<endl;
//    cout<<str1<<endl;
//    cout<<str2<<endl;
//    return 0;
//}
//int main()
//{
//    float pi=3.14f;
//    char ch='a';
//    cout<<"pi="<<pi<<endl;
//    cout<<"float="<<sizeof(float)<<endl;
//    cout<<"double="<<sizeof(double)<<endl;
//    //科学计数法
//    float f=3e2;
//    cout<<"f="<<f<<endl;
//    //字符型
//    cout<<ch<<endl;
//    cout<<sizeof(char)<<endl; //char类型大小
//    cout<<"a的ASCII码值"<<(int)ch<<endl; //ASCII码值
//    cout<<"A的ASCII码值"<<(int)'A'<<endl; //ASCII码值
//    cout<<"Hello C++\n";
//    return 0;
//}
//int main()
//{
//    short a=10;
//    int b=4;
//    long c=5;
//    long long d = 6;
//    cout << sizeof(a)<<sizeof(b)<<sizeof(c)<<sizeof(d)<<endl;
//    system("pause");
//    return 0;
//}
//#define DAY 7
//int main()
//{
//    int a=10;
//    const int month = 12;
//    cout << "hello C++" << endl;    //输出“hello c++”
//    cout << a << endl;
//    cout << "a=" << a << endl;
//    cout << "一周有" << DAY <<"天"<<endl;
//    cout << "一年有" << month <<"月"<<endl;
//    system("pause");
//
//    return 0;
//}