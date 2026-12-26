#pragma once
#include<iostream>
#include "Node.h"

using namespace std;
template <class T>
class DoublyCL
{
    public :

         Dnode<T> * first;
         Dnode<T> *  last;
         int iCount;

       DoublyCL()
        {
            cout<<"Object of Doubly CL gets created successfully\n";

            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(T iNo)
        {
             Dnode<T> *  newn = NULL;

            newn = new Dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                newn->next = first;
                first->prev = newn;
                first = newn;
            }

            first->prev = last;
            last->next = first;

            iCount++;
        }

        void InsertLast(T iNo)
        {
            Dnode<T> *  newn = NULL;

            newn = new Dnode<T>;

            newn->data = iNo;
            newn->next = NULL;
            newn->prev = NULL;

            if((first == NULL) && (last == NULL))
            {
                first = newn;
                last = newn;
            }
            else
            {
                last->next = newn;
                newn->prev = last;
                last = newn;
            }

            last->next = first;
            first->prev = last;

            iCount++;
        }

        void DeleteFirst()
        {
            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                delete first;
                first = NULL;
                last = NULL;
            }
            else
            {
                first = first->next;

                delete first->prev;

                first->prev = last;
                last->next = first;
            }

            iCount--;
        }

        void DeleteLast()
        {
            if((first == NULL) && (last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                delete last;
                first = NULL;
                last = NULL;
            }
            else
            {
                last = last->prev;

                delete last->next;

                last->next = first;
                first->prev = last;
            }

            iCount--;
        }

        void Display()
        {
            Dnode<T> *  temp = first;

            if(first == NULL)
            {
                return;
            }

            do
            {
                cout<<"| "<<temp->data<<" | <=>";
                temp = temp->next;
            }
            while(temp != first);

            cout<<"\n";
        }

        int Count()
        {
            return iCount;
        }

       void InsertAtPosition(T iNo, int iPos)
        {
            Dnode<T> *  newn = NULL;
            Dnode<T>  *  temp = NULL;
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
                newn = new Dnode<T> ;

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

      void DeleteAtPosition(int iPos)
      {
             Dnode<T>  *  temp = NULL;
             Dnode<T>  *  target = NULL;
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

                temp->next = target->next;
                target->next->prev = temp;

                delete target;

                iCount--;
            }
        }
};

