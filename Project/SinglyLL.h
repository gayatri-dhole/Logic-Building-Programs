#pragma once
#include<iostream>
#include "Node.h"

using namespace std;

template <class T>
class SinglyLL
{
    public :
        Snode<T> * first;
        int iCount;

        SinglyLL()
        {
            cout<<"Object of Singly LL gets created successfully\n";

            first = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
            Snode<T> *  newn = NULL;

            newn = new  Snode<T>;

            newn->data = iNo;
            newn->next = NULL;

            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }

            iCount++;
            
        }

        void InsertLast(T iNo)
        {
             Snode<T> *  newn = NULL;
             Snode<T> * temp = NULL;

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

        void DeleteFirst()
        {
            Snode<T> *  temp = NULL;

            if(first == NULL)                       //LL is empty
            {
                return;
            }
            else if(first->next == NULL)            // LL conatins one node
            {
                delete first;
                first = NULL;
            }
            else                                   //LL conatins more than one node
            {
                temp = first;

                first = first->next;

                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            Snode<T> *  temp = NULL;

            temp = first;

            if(first == NULL)
            {
                return;
            }
            else if(first->next == NULL)
            {
                delete first;
                first = NULL;
            }
            else
            {
                temp = first;

                while(temp->next->next != NULL)
                {
                    temp = temp->next;
                }

                 delete temp->next;

                 temp->next = NULL;
            }
            iCount--;
        }

        void InsertAtPos(T iNo, int iPos)
        {
            Snode<T> *  temp = NULL;
            Snode<T> *  newn = NULL;
            int i = 0;


            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid Position\n";
                return;
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                temp = first;

                newn = new Snode<T>;

                newn->data = iNo;
                newn->next = NULL;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

        void DeleteAtPos(int iPos)
        {
            Snode<T> *  temp = NULL;
            Snode<T> *  target = NULL;
            int i = 0;


            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid Position\n";
                return;
            }
            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                target = temp->next;

                temp->next = temp->next->next;

                delete target;

                iCount--;
            }
        }

        void Display()
        {
            Snode<T> *  temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<"| "<<temp->data<<" | ->";
                temp = temp->next;
            }

            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};

