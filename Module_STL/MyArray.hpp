#ifndef MYARRAY_H
#define MYARRAY_H
#include "iostream"
using namespace std;
template<class T>
class MyArray
{
public:
    MyArray(int capacity)
    {
        cout<<"MyArray的有参构造"<<endl;
        this->m_Capacity = capacity;
        this->m_Size = 0;
        this->pAddress = new T[this->m_Capacity];
    }
    //拷贝构造
    MyArray(const MyArray& arr)
    {
        cout<<"MyArray的拷贝构造"<<endl;
        this->m_Capacity = arr.m_Capacity;
        this->m_Size = arr.m_Size;
        //深拷贝
        this->pAddress = new T[arr.m_Capacity];
        //将arr中的数据拷贝过来
        for(int i=0; i<this->m_Size;i++)
        {
            this->pAddress[i] = arr.pAddress[i];
        }
    }
    MyArray& operator=(const MyArray& arr)
    {
        cout<<"MyArray的operatot="<<endl;
        if(this->pAddress != NULL)
        {
            delete[] this->pAddress;
            this->pAddress = NULL;
            this->m_Capacity = 0;
            this->m_Size = 0;
        }
        //深拷贝
        this->m_Capacity = arr.m_Capacity;
        this->m_Size = arr.m_Size;
        this->pAddress = new T[arr.m_Capacity];
        for(int i=0; i<this->m_Size;i++)
        {
            this->pAddress[i] = arr.pAddress[i];
        }
        return *this;
    }
    //尾插
    void Push_Back(const T & val)
    {
        //判断容量是否等于大小
        if(this->m_Capacity == this->m_Size)
        {
            return;
        }
        this->pAddress[this->m_Size] = val;
        this->m_Size++;
    }
    //尾删
    void Pop_Back()
    {
        //让用户访问不到最后一个元素，即尾删，逻辑删除
        if(this->m_Size == 0)
        {
            return;
        }
        this->m_Size--;
    }
    //通过下标方式访问数据元素 arr[0]=100
    T& operator[](int index)
    {
        return this->pAddress[index];
    }
    //返回数组容量
    int GetCapacity()
    {
      return this->m_Capacity;
    }
    //返回数组大小
    int GetSize()
    {
        return this->m_Size;
    }
    ~MyArray()
    {
        if(this->pAddress != NULL)
        {
            delete[] this->pAddress;
            this->pAddress = NULL;
        }
        cout<<"MyArray的析构"<<endl;
    }
private:
    T * pAddress;
    int m_Capacity;
    int m_Size;
};

#endif