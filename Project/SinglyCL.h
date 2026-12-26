#pragma once
#include<iostream>
#include "Node.h"

using namespace std;

template <class T>
class SinglyCL
{
    public :
        Snode<T> * first;
        Snode<T> * last;
        int iCount;

        SinglyCL()
        {
            cout<<"Object of Singly CL gets created successfully\n";
            
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
             Snode<T> * newn = NULL;

            newn = new Snode<T>;

            newn->data = iNo;
            newn->next = NULL;

            if((first == NULL) &&(last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first = newn;
            }
            last->next = first;
            iCount++;
        }

        
        void InsertLast(T iNo)
        {
            Snode<T> * newn = NULL;

            newn = new Snode<T>;

            newn->data = iNo;
            newn->next = NULL;

            if((first == NULL) &&(last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                last = newn;
            }
            last->next = first;
            iCount++;
        }

        
        void InsertAtPos(T iNo, int iPos)
        {
            Snode<T>  * newn = NULL;
            Snode<T>  * temp = NULL;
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
                newn = new Snode<T> ;

                newn->data = iNo;
                newn->next = NULL;

                temp = first;

                for(i = 1; i < iPos - 1; i++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                temp->next = newn;

                iCount++;
            }
        }

        
        void DeleteFirst()
        {
            if((first == NULL) && (last == NULL))      // LL is empty
            {
                return;
            }
            else if(first == last)                     // LL conatins at least one node
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else                                         // LL contains more than one node
            {
                Snode<T>  * temp = first;
                
                first = first->next;

                delete temp;

                last->next = first;
            }
            iCount--;
        }

        void DeleteLast()
        {
            Snode<T>  * temp = NULL;

            if((first == NULL) && (last == NULL))      // LL is empty
            {
                return;
            }
            else if(first == last)                     // LL conatins at least one node
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else                                         // LL contains more than one node
            {
                temp = first;

                while(temp->next != last)
                {
                    temp = temp->next;
                }

                delete last;

                last = temp;

                (last)->next = first;
            }
            iCount--;
        }

        void DeleteAtPos(int iPos)
        {
             Snode<T>  * target = NULL;
             Snode<T>  * temp = NULL;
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

                for(i = 1; i < iPos -1; i++)
                {
                    temp = temp->next;
                }

                target = temp->next;

                temp->next = target->next;

                delete target;

                iCount--;


            }
        }

        void Display()
        {
            Snode<T>  * temp = first;

            if(first == NULL && last == NULL)
            {
                return;
            }

            do
            {
                cout<<"| "<<temp->data<<" | ";
                temp = temp->next;
            } while(temp != first);
            
            cout<<"\n";
        }

        int Count()
        {
            return iCount;
        }
};

