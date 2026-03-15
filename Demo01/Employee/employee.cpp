/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 10:25
* @version: 1.0
* @description: employee
********************************************************************************/
#include "employee.h"

Employee::Employee(int id, string name, int did)
{
    this->m_Id = id;
    this->m_Name = name;
    this->m_DeptId = did;
}
void Employee::ShowInfo()
{
    cout<<"职工编号: "<<this->m_Id
    <<"\t职工姓名: "<<this->m_Name
    <<"\t岗位: "<<this->getDeptName()
    <<"\t岗位名称:完成经理交给的任务"<<endl;
}
string Employee::getDeptName()
{
    return string("员工");
}

