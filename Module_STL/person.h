/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2023/1/10 12:07
* @version: 1.0
* @description: person
********************************************************************************/


#ifndef MODULE_STL_PERSON_H
#define MODULE_STL_PERSON_H
#include <iostream>
#include <string>
using namespace std;
template<class T1,class T2>
class Person
{
public:
    Person(T1 name, T2 age);
    void showPerson();
    T1 m_Name;
    T2 m_Age;
};
#endif //MODULE_STL_PERSON_H
