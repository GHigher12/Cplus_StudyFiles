/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 19:28
* @version: 1.0
* @description: manager
********************************************************************************/


#ifndef DEMO01_MANAGER_H
#define DEMO01_MANAGER_H
#include "iostream"
#include "worker.h"
using namespace std;
class Manager:public Worker
{
public:
    Manager(int id, string name, int did);
    virtual void ShowInfo();
    virtual string getDeptName();
};
#endif //DEMO01_MANAGER_H
