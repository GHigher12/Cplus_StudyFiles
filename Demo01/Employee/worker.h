/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 10:21
* @version: 1.0
* @description: worker
********************************************************************************/


#ifndef DEMO01_WORKER_H
#define DEMO01_WORKER_H
#include <iostream>
using namespace std;
#include <string>
class Worker
{
public:
    virtual void ShowInfo() = 0;
    virtual string getDeptName() = 0;

    int m_Id;
    string m_Name;
    int m_DeptId;
};
#endif //DEMO01_WORKER_H
