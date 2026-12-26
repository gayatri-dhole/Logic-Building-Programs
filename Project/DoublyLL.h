#pragma once
#include<iostream>
#include "Node.h"

using namespace std;
template <class T>
class DoublyLL
{
    public :
        Dnode<T> * first;
        int iCount;

        DoublyLL()
        {
            cout<<"Object of Doubly LL gets created successfully\n";

            first = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
            Dnode<T> * newn = NULL;

            newn = new Dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;                //$


            if(first == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }
            iCount++;
            
        }

        void InsertLast(T iNo)
        {
            Dnode<T> * newn = NULL;
            Dnode<T> * temp = NULL;

            newn = new Dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;                //$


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
                    newn -> prev = temp;         //$
            }
            iCount++;
        }

        void InsertAtPos(T iNo, int iPos)
        {
             Dnode<T> * newn = NULL;
             Dnode<T>  * temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount + 1))
            {
                cout<<"Invalid Position";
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
                newn = new Dnode<T>;

                newn->data = iNo;
                newn->next = NULL;
                newn->prev = NULL;

                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next->prev = newn;

                temp->next = newn;
                newn->prev = temp;

                iCount++;
            }
        }

        void DeleteFirst()
        {
            Dnode<T> * temp = NULL;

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
                first = first->next;
                first->prev = NULL;
                delete temp;
            }
            iCount--;

        }

        void DeleteLast()
        {
            Dnode<T>  * temp = NULL;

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

        void DeleteAtPos(int iPos)
        {
            Dnode<T>  * target = NULL;
            Dnode<T>  * temp = NULL;
            int i = 0;

            if((iPos < 1) || (iPos > iCount))
            {
                cout<<"Invalid Position";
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

                temp->next->prev = temp;               //$


                delete target;

                iCount--;

             }
        }

        void Display()
        {
            Dnode<T>  * temp = NULL;

            temp = first;

            while(temp != NULL)
            {
                cout<<" | "<<temp->data<<" | <=>";
                temp = temp->next;
            }
            cout<<"NULL\n";
        }

        int Count()
        {
            return iCount;
        }
};

