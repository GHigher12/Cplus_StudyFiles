/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2023/1/10 12:08
* @version: 1.0
* @description: person
********************************************************************************/
#include "person.h"

template<class T1,class T2>
Person<T1, T2>::Person(T1 name, T2 age)
{
    this->m_Name = name;
    this->m_Age = age;
}
//成员函数类外实现
template<class T1,class T2>
void Person<T1, T2>::showPerson()
{
    cout<<"姓名："<<this->m_Name<<" 年龄:"<<this->m_Age<<endl;
}