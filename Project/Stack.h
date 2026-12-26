#pragma once
#include<iostream>
#include "Node.h"

using namespace std;
template<class T>
class Stack
{
    public:
        Snode<T> *first;
        int iCount;

        Stack();

        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

template<class T>
Stack<T>::Stack()
{
    cout<<"Stack Object gets created successfully\n";

    first = NULL;
    iCount = 0;
}

template<class T>
void Stack<T>::push(T iNo)
{
    Snode<T> *newn = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = first;

    first = newn;

    iCount++;
}

template<class T>
T Stack<T>::pop()
{
    T iRet;
    Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Stack is empty\n";
        return T{};
    }

    iRet = first->data;

    temp = first;
    first = first->next;

    delete temp;

    iCount--;

    return iRet;
}

template<class T>
void Stack<T>::Display()
{
    Snode<T> *temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<"\n";
}

template<class T>
int Stack<T>::Count()
{
    return iCount;
}