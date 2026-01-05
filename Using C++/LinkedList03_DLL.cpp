// DOUBLY LINEAR LINKED LIST ~ CPP

#include<iostream>
using namespace std;

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node * PNODE;

class DoublyLL
{
    private:
        PNODE first;
        int iCount;

    public:
        DoublyLL()
        {
            cout<<"Object of DoublyLL gets created.\n";
            this->first = NULL;
            this->iCount = 0;
        }

        void InsertFirst(int no)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            newn = new NODE;
            newn->data = no;
            newn->next = NULL;
            newn->prev = NULL;

            temp = first;

            if(temp == NULL)
            {
                first = newn;
            }
            else
            {
                newn->next = temp;
                first->prev = newn;
                first = newn;
            }
            iCount++;
        }

        void InsertLast(int no)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            newn = new NODE;
            newn->data = no;
            newn->next = NULL;
            newn->prev = NULL;

            temp = first;

            if(temp == NULL)
            {
                first = newn;
            }
            else
            {
                while(temp->next != NULL)
                {
                    temp = temp->next;
                }

                temp->next = newn;
                newn->prev = temp;
            }
            iCount++;
        }

        void InsertAtPos(int no,int pos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            int iCnt = 0;

            if((pos<1) || (pos>(iCount+1)))
            {
                printf("Invalid Position\n");
                return;
            }

            if(pos == 1)
            {
                InsertFirst(no);
            }
            else if(pos == (iCount+1))
            {
                InsertLast(no);
            }
            else
            {
                newn = new NODE;
                newn->data = no;
                newn->next = NULL;
                newn->prev = NULL;
                
                temp = first;

                for(iCnt = 1; iCnt<(pos-1); iCnt++)
                {
                    temp = temp->next;
                }

                newn->next = temp->next;
                newn->prev = temp;
                temp->next = newn;
                newn->next->prev = newn;

                iCount++;
            }
        }

        void DeleteFirst()
        {
            PNODE temp = first;

            if(temp == NULL)
            {
                printf("Linked list is empty\n");
                return;
            }
            else if(temp->next == NULL)
            {
                delete temp;
                first = NULL;
            }
            else
            {
                first = temp->next;
                temp->next->prev = NULL;
                delete temp;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = first;

            if(temp == NULL)
            {
                printf("Linked list is empty\n");
                return;
            }
            else if(temp->next == NULL)
            {
                delete temp;
                first = NULL;
            }
            else
            {
                while(temp->next->next != NULL)
                {
                    temp = temp->next;
                }
                delete temp->next;
                temp->next = NULL;
            }
            iCount--;
        }

        void DeleteAtPos(int pos)
        {
            PNODE temp = first;
            PNODE target = NULL;

            int iCnt = 0;

            if(pos == 1)
            {
                DeleteFirst();
            }
            else if(pos == (iCount))
            {
                DeleteLast();
            }
            else
            {
                for(iCnt = 1; iCnt < (pos-1); iCnt++)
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

        void Display()
        {
            PNODE temp = first;

            if(temp == NULL)
            {
                printf("Linked is Empty\n");
                return;
            }

            while(temp != NULL)
            {
                printf("| %d | <-> ",temp->data);
                temp = temp->next;
            }
            printf("NULL\n");
        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    obj.DeleteFirst();

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    obj.DeleteLast();
    
    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    obj.InsertAtPos(65,3);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";

    obj.DeleteAtPos(3);

    obj.Display();

    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<"\n";
    
    return 0;
}