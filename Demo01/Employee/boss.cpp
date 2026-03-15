/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 19:33
* @version: 1.0
* @description: boss
********************************************************************************/
#include "boss.h"

Boss::Boss(int id, string name, int did)
{
    this->m_Id = id;
    this->m_Name = name;
    this->m_DeptId = did;
}
void Boss::ShowInfo()
{
    cout<<"职工编号: "<<this->m_Id
    <<"\t职工姓名: "<<this->m_Name
    <<"\t岗位: "<<this->getDeptName()
    <<"\t岗位名称:给经理发布任务"<<endl;
}
string Boss::getDeptName()
{
    return string("老板");
}


