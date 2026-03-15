/********************************************************************************
* @author: GHigher
* @Software: CLion
* @date: 2022/12/15 9:40
* @version: 1.0
* @description: workermanger
********************************************************************************/
#include "workermanager.h"

WorkerManager::WorkerManager() {
    ifstream ifs;
    ifs.open(FILENAME, ios::in);
    //文件存在
    if(!ifs.is_open())
    {
        cout<<"文件不存在"<<endl;
        this->m_EmpNum = 0;
        this->m_EmpArray = NULL;
        this->m_FileIsEmpty = true;
        ifs.close();
        return;
    }
    //文件存在数据为空
    char ch;
    ifs>>ch;
    if(ifs.eof())
    {
        cout<<"文件为空"<<endl;
        this->m_EmpNum = 0;
        this->m_EmpArray = NULL;
        this->m_FileIsEmpty = true;
        ifs.close();
        return;
    }
    int num = this->GetEmpNum();
    cout<<"职工人数为:"<<num<<endl;
    this->m_EmpNum = num;
    //***********测试********
    this->m_EmpArray = new Worker * [this->m_EmpNum];
    this->Init_Emp();
    for(int i=0; i<this->m_EmpNum; i++)
    {
        cout<<"职工编号:"<<this->m_EmpArray[i]->m_Id
        <<" 姓名:"<<this->m_EmpArray[i]->m_Name
        <<" 部门编号:"<<this->m_EmpArray[i]->m_DeptId<<endl;
    }
}

void WorkerManager::ShowMenu()
{
    cout<<"************************"<<endl;
    cout<<"****欢迎使用职工管理系统***"<<endl;
    cout<<"**** 1、增加职工信息 ****"<<endl;
    cout<<"**** 2、显示职工信息 ****"<<endl;
    cout<<"**** 3、删除离职职工 ****"<<endl;
    cout<<"**** 4、修改职工信息 ****"<<endl;
    cout<<"**** 5、查找职工信息 ****"<<endl;
    cout<<"**** 6、按照编号排序 ****"<<endl;
    cout<<"**** 7、清空管理文档 ****"<<endl;
    cout<<"**** 0、退出管理程序 ****"<<endl;
    cout<<"************************"<<endl;
    cout<<endl;
}
void WorkerManager::ExitSystem()
{
    cout<<"欢迎下次使用...."<<endl;
//    system("pause");
    exit(0);
}

void WorkerManager::AddEmp() {
    cout<<"请输入添加员工数量"<<endl;
    int addNum = 0;
    cin>>addNum;
    if(addNum>0)
    {
        //计算添加空间大小
        int newSize = this->m_EmpNum + addNum;
        //开辟新空间
        Worker ** newSpace = new Worker*[newSize];
        if(this->m_EmpArray != NULL)
        {
            for(int i=0; i<this->m_EmpNum; i++)
            {
                newSpace[i] = this->m_EmpArray[i];
            }
        }
        //批量添加新数据
        for(int i=0; i<addNum; i++)
        {
            int id;
            string name;
            int dSelet;
            cout<<"请输入第"<<i+1<<"个新职工编号"<<endl;
            cin>>id;
            cout<<"请输入第"<<i+1<<"个新职工姓名"<<endl;
            cin>>name;
            cout<<"请选择职工编号"<<endl;
            cout<<"1、普通员工"<<endl;
            cout<<"2、经理"<<endl;
            cout<<"3、老板"<<endl;
            cin>>dSelet;
            Worker * worker = NULL;
            switch(dSelet)
            {
                case 1:
                    worker = new Employee(id, name, 1);break;
                case 2:
                    worker = new Manager(id, name, 2);break;
                case 3:
                    worker = new Boss(id, name, 3);break;
            }
            newSpace[this->m_EmpNum + i] = worker;
        }
        //释放原有的空间
        delete[] this->m_EmpArray;
        //更改新空间指向
        this->m_EmpArray = newSpace;
        //更新新的职工系数
        this->m_EmpNum = newSize;
        //保存数据
        this->SaveFile();
        this->m_FileIsEmpty = false;
        cout<<"成功添加"<<addNum<<"新职工"<<endl;

}
    else{
        cout<<"输入数据有误"<<endl;
    }
    system("pause");
//    system("cls");
}

void WorkerManager::SaveFile()
{
    ofstream ofs;
    ofs.open(FILENAME, ios::out);
    for(int i=0; i<this->m_EmpNum; i++)
    {
        ofs<<this->m_EmpArray[i]->m_Id<<" "
        <<this->m_EmpArray[i]->m_Name<<" "
        <<this->m_EmpArray[i]->m_DeptId<<endl;
    }
    ofs.close();
}

int WorkerManager::GetEmpNum()
{
    ifstream ifs;
    ifs.open(FILENAME, ios::in);//打开文件,读
    int id;
    string name;
    int dId;
    int num = 0;
    while(ifs>>id && ifs>>name && ifs>>dId)
    {
        num++;
    }
    return num;
}

void WorkerManager::Init_Emp()
{
    ifstream ifs;
    ifs.open(FILENAME, ios::in);
    int id;
    string name;
    int dId;
    int index = 0;
    while(ifs>>id && ifs>>name && ifs>>dId)
    {
        Worker * worker = NULL;
        if(dId == 1)
        {
            worker = new Employee(id, name, dId);
        }
        if(dId == 2)
        {
            worker = new Manager(id, name, dId);
        }
        if(dId == 3)
        {
            worker = new Boss(id, name, dId);
        }
        this->m_EmpArray[index] = worker;
        index++;
    }
    ifs.close();
}

void WorkerManager::ShowEmp()
{
    if(this->m_FileIsEmpty)
    {
        cout<<"文件不存在或者为空!!!"<<endl;
    }
    else
    {
        for(int i=0;i<m_EmpNum;i++)
        {
            this->m_EmpArray[i]->ShowInfo();
        }
        system("pause");
    }
}

void WorkerManager::DelEmp()
{
    if(this->m_FileIsEmpty)
    {
        cout<<"文件不存在或者为空!!!"<<endl;
    }
    else
    {
        cout<<"请输入想要删除的职工编号"<<endl;
        int id = 0;
        cin>>id;
        int index = this->IsExist(id);
        if(index != -1)
        {
            //数据迁移
            for(int i=index;i<this->m_EmpNum-1;i++)
            {
                this->m_EmpArray[i] = this->m_EmpArray[i+1];
            }
            this->m_EmpNum--;
            this->SaveFile();
            cout<<"删除成功"<<endl;
        }
        else
        {
            cout<<"删除失败,未找到职工"<<endl;
        }

    }
    system("pause");
}
int WorkerManager::IsExist(int id)
{
    int index = -1;
    for(int i=0;i<this->m_EmpNum;i++)
    {
        if(this->m_EmpArray[i]->m_Id == id)
        {
            index = i;
            break;
        }
    }
    return index;
}

void WorkerManager::ModEmp()
{
    if(this->m_FileIsEmpty)
    {
        cout<<"文件不存在或者为空!!!"<<endl;
    }
    else
    {
        cout<<"请输入修改职工的编号:"<<endl;
        int id;
        cin>>id;
        int ret = this->IsExist(id);
        if(ret != -1)
        {
            //查找到编号的职工
            delete this->m_EmpArray[ret];
            int newId = 0;
            string newName;
            int newdId;
            cout<<"查找到"<<id<<"号职工，请输入新职工号"<<endl;
            cin>>newId;
            cout<<"请输入新姓名"<<endl;
            cin>>newName;
            cout<<"请输入岗位"<<endl;
            cout<<"1、普通员工"<<endl;
            cout<<"2、经理"<<endl;
            cout<<"3、老板"<<endl;
            cin>>newdId;
            Worker * worker = NULL;
            switch(newdId)
            {
                case 1:
                    worker = new Employee(newId, newName, newdId);break;
                case 2:
                    worker = new Manager(newId, newName, newdId);break;
                case 3:
                    worker = new Boss(newId, newName, newdId);break;
            }
            this->m_EmpArray[ret] = worker;
            cout<<"修改成功"<<endl;
            this->SaveFile();
        }
        else
        {
            cout<<"修改失败,查无此人"<<endl;
        }
    }
    system("pause");
}

void WorkerManager::FindEmp()
{
    if(this->m_FileIsEmpty)
    {
        cout<<"文件不存在或者为空!!!"<<endl;
    }
    else
    {
        cout<<"请输入查找的方式"<<endl;
        cout<<"1、按照职工编号查找"<<endl;
        cout<<"2、按照职工姓名查找"<<endl;
        int select;
        cin>>select;
        if(select == 1)
        {
            int id;
            cout<<"请输入查找的职工编号"<<endl;
            cin >> id;
            int ret = IsExist(id);
            if(ret != -1)
            {
                //找到这个人
                cout<<"查找成功"<<endl;
                this->m_EmpArray[ret]->ShowInfo();
            }
            else
            {
                cout<<"查找失败,查无此人"<<endl;
            }
        }
        else if (select == 2)
        {
            bool flag = false;
            string name;
            cout<<"请输入查找的职工姓名"<<endl;
            cin >> name;
            for(int i=0;i<this->m_EmpNum;i++)
            {
             if(this->m_EmpArray[i]->m_Name == name)
             {
                 cout<<"查找成功, 职工编号为"<<this->m_EmpArray[i]->m_Id<<"职工信息如下:"<<endl;
                 flag = true;
                 this->m_EmpArray[i]->ShowInfo();
             }
            }
            if(flag == false)
            {
                cout<<"查找失败，查无此人"<<endl;
            }
        }
        else
        {
            cout<<"输入错误!!!"<<endl;
        }
    }
    system("pause");
}

void WorkerManager::SortEmp()
{
    if(this->m_FileIsEmpty)
    {
        cout<<"文件不存在或者为空!!!"<<endl;
        system("pause");
    }
    else
    {
        cout<<"请选择排序方式"<<endl;
        cout<<"1、按职工号进行升序"<<endl;
        cout<<"2、按职工号进行降序"<<endl;
        int select = 0;
        cin>>select;
        for(int i=0;i<m_EmpNum;i++)
        {
            int minOrMax = i;
            for(int j=i+1;j<m_EmpNum;j++)
            {
        if(select == 1)
        {
            if(this->m_EmpArray[minOrMax]->m_Id>this->m_EmpArray[j]->m_Id)
            {
                minOrMax = j;
            }
        }
        else
        {
            if(this->m_EmpArray[minOrMax]->m_Id<this->m_EmpArray[j]->m_Id)
            {
                minOrMax = j;
            }
        }}
            //判断一开始认定 最小值或最大值 是不是计算的最小值或最大值 如果不是则交换数据
        if(i != minOrMax)
        {
            Worker * temp = this->m_EmpArray[i];
            this->m_EmpArray[i] = this->m_EmpArray[minOrMax];
            this->m_EmpArray[minOrMax] = temp;
        }
        }
        this->SaveFile();
        cout<<"排序成功, 排序后的结果为:"<<endl;
        this->ShowEmp();
    }

}

void WorkerManager::CleanFile()
{
    cout<<"确定清空"<<endl;
    cout<<"1、yes/2、no"<<endl;
    int select;
    cin>>select;
    if(select == 1)
    {
        ofstream ofs(FILENAME, ios::trunc);
        ofs.close();
        if (this->m_EmpArray != NULL)
        {
            //删除堆区的每个职工对象
            for(int i=0; i<this->m_EmpNum;i++)
            {
                delete this->m_EmpArray[i];
                this->m_EmpArray[i] = NULL;
            }
            delete[] this->m_EmpArray;
            this->m_EmpArray = NULL;
            this->m_EmpNum = 0;
            this->m_FileIsEmpty = true;
        }
        cout<<"清空成功!!!"<<endl;
    }
    system("pause");
}
WorkerManager::~WorkerManager() {
    if(this->m_EmpArray != NULL)
    {
        delete[] this->m_EmpArray;
        this->m_EmpArray = NULL;
    }
}

