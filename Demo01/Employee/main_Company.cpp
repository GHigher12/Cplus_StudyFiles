/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 9:29
* @version: 1.0
* @description: employee
********************************************************************************/
#include <iostream>
#include "workermanager.h"
#include "worker.h"
#include "employee.h"
#include "manager.h"
#include "boss.h"
using namespace std;

int main()
{
//    Worker * worker = NULL;
//    worker = new Employee(1, "????", 1);
//    worker->ShowInfo();
//    delete worker;
//    worker = new Manager(2, "????", 2);
//    worker->ShowInfo();
//    delete worker;
//    worker = new Boss(3, "????", 3);
//    worker->ShowInfo();
//    delete worker;
    WorkerManager wm;
    int option = 0;

    while (true) {
        wm.ShowMenu();
        cout<<"ÇëÊäÈëÄúµÄÑ¡Ôñ:"<<endl;
        cin>>option;
        switch (option)
        {
            case 0:
                wm.ExitSystem();
                break;
            case 1:
                wm.AddEmp();
                break;
            case 2:
                wm.ShowEmp();
                break;
            case 3:
                wm.DelEmp();
                break;
            case 4:
                wm.ModEmp();
                break;
            case 5:
                wm.FindEmp();
                break;
            case 6:
                wm.SortEmp();
                break;
            case 7:
                wm.CleanFile();
                break;
            default:
                system("cls");
                break;
        }

    }
//    system("pause");
    return 0;
}


