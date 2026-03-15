/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/8/30 10:58
* @version: 1.0
* @description: struct_demo
********************************************************************************/
//#include <iostream>
//#include <string>
//using namespace std;
//
//struct Hero
//{
//    string name;
//    int age;
//    string sex;
//};
//void Infomsg(Hero arr[], int len);
//void sortHero(Hero arr[], int len);
//int main()
//{
//    Hero heroArr[5]={{"刘备", 30, "男"},
//                     {"关羽", 32, "男"},
//                     {"张飞", 31, "男"},
//                     {"赵云", 28, "男"},
//                     {"貂蝉", 24, "女"}};
//    int length=sizeof (heroArr)/sizeof (heroArr[0]);
//    Infomsg(heroArr, length);
//    sortHero(heroArr, length);
//    Infomsg(heroArr, length);
//}
//void Infomsg(Hero arr[], int len)
//{
//    cout<<"------------"<<endl;
//    for (int i=0;i<len;i++)
//    {
//        cout<<"name:"<<arr[i].name<<" age:"<<arr[i].age<<" sex:"<<arr[i].sex<<endl;
//    }
//}
//void sortHero(Hero arr[], int len)
//{
//    Hero temp;
//    for (int i=0;i<len-1;i++)
//    {
//        for(int j=0;j<len-1-i;j++)
//        {
//            if(arr[j].age>arr[j+1].age)
//            {
//                temp = arr[j];
//                arr[j] = arr[j+1];
//                arr[j+1] = temp;
//            }
//        }
//    }
//}
//struct Student
//{
//    string name;
//    int score;
//};
//struct Teacher
//{
//    string name;
//    Student Array[5];
//};
//void allowStuTea(Teacher array[], int length)
//{
//    string nameSeed="ABCDEFGHIKLMNOP";
//    int score[3][5]={{56, 93, 86, 76, 40},
//                     {66, 80, 33, 77, 90},
//                     {96, 88, 47, 60, 70}};
//    for(int i=0;i<length;i++)
//    {
//        array[i].name="teacher_";
//        array[i].name += nameSeed[i];
//        for(int j=0;j<5;j++)
//        {
//            array[i].Array[j].name = "student_";
//            array[i].Array[j].name += nameSeed[i*5+j];
//            array[i].Array[j].score = score[i][j];
//        }
//    }
//}
//void Infomsg(Teacher array[], int length)
//{
//    for(int i=0;i<length;i++)
//    {
//        cout<<"老师姓名:"<<array[i].name<<endl;
//        for(int j=0;j<5;j++)
//        {
//            cout<<"学生姓名:"<<array[i].Array[j].name<<" 成绩:"<<array[i].Array[j].score<<endl;
//        }
//        cout<<"--------------"<<endl;
//    }
//}
//int main()
//{
//    Teacher tArray[3];
//    int len=sizeof(tArray)/sizeof(tArray[0]);
//    allowStuTea(tArray, len);
//    Infomsg(tArray, len);
//}

