#pragma once
#include<iostream>
#include "Node.h"

using namespace std;
template <class T>
class Queue
{
    public :
        Snode<T> *first;
        int iCount;

        Queue();

        void enqueue(T iNo);

        T dequeue();

        void Display();

        int Count();
};

template <class T>
Queue<T>::Queue()
{
    cout<<"Queue Object gets created successfully\n";

    first = NULL;
    iCount = 0;
}

template <class T>
void Queue<T>::enqueue(T iNo)
{
    Snode<T> *newn = NULL;
    Snode<T> *temp = NULL;

    newn = new Snode<T>;

    newn->data = iNo;
    newn->next = NULL;

    if(first == NULL)
    {
        first = newn;
    }
    else
    {
        temp = first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    iCount++;
}

template <class T>
T Queue<T>::dequeue()
{
    T iRet{};
    Snode<T> *temp = NULL;

    if(first == NULL)
    {
        cout<<"Queue is empty\n";
        return T{};
    }

    iRet = first->data;

    temp = first;

    first = first->next;

    delete temp;

    iCount--;

    return iRet;
}

template <class T>
void Queue<T>::Display()
{
    Snode<T> *temp = NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<temp->data<<"\n";
        temp = temp->next;
    }

    cout<<"\n";
}

template <class T>
int Queue<T>::Count()
{
    return iCount;
}

