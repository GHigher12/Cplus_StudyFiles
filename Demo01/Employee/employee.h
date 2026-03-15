/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 10:23
* @version: 1.0
* @description: employee
********************************************************************************/


#ifndef DEMO01_EMPLOYEE_H
#define DEMO01_EMPLOYEE_H
#include <iostream>
using namespace std;
#include "worker.h"

class Employee:public Worker
{
public:
    Employee(int id, string name, int did);
    virtual void ShowInfo();
    virtual string getDeptName();
};

#endif //DEMO01_EMPLOYEE_H
