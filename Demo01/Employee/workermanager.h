/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 9:41
* @version: 1.0
* @description: workermanger
********************************************************************************/


#ifndef DEMO01_WORKERMANAGER_H
#define DEMO01_WORKERMANAGER_H
#include <iostream>
#include "worker.h"
#include "employee.h"
#include "manager.h"
#include "boss.h"

#include <fstream>
#define FILENAME "D:\\C++_CLion\\Demo01\\Employee\\EMP_FILE\\empfile.txt"
using namespace std;
class WorkerManager
{
public:
    WorkerManager();

    void ShowMenu();

    void ExitSystem();

    int m_EmpNum;

    void AddEmp();

    void SaveFile();
    //判断读文件是否为空
    bool m_FileIsEmpty;

    int GetEmpNum();

    void Init_Emp();

    void ShowEmp();

    void DelEmp();
    int IsExist(int id);

    void ModEmp();

    void FindEmp();
    void SortEmp();
    void CleanFile();
    Worker ** m_EmpArray;
    ~WorkerManager();
};
#endif //DEMO01_WORKERMANAGER_H
