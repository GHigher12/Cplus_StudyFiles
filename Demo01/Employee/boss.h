/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 19:33
* @version: 1.0
* @description: boss
********************************************************************************/


#ifndef DEMO01_BOSS_H
#define DEMO01_BOSS_H
#include <iostream>
using namespace std;
#include "worker.h"

class Boss:public Worker
{
public:
    Boss(int id, string name, int did);
    virtual void ShowInfo();
    virtual string getDeptName();
};
#endif //DEMO01_BOSS_H
