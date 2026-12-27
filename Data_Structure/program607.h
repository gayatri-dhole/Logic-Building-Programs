#include<iostream>
using namespace std;

#pragma once

template <class T>
struct Snode
{
    T data;
    Snode<T> *next;
};

template <class T>
struct Dnode
{
    T data;
    Dnode<T> *next;
    Dnode<T> *prev;
};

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


template <class T>
class Search
{
    public:

        bool LinearSearch(T Arr[], int iSize, T iNo)
        {
            int i = 0;

            for(i = 0; i < iSize; i++)
            {
                if(Arr[i] == iNo)
                {
                    return true;
                }
            }

            return false;
        }
};