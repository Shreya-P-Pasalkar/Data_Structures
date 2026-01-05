// DOUBLY CIRCULAR LINKED LIST ~ JAVA

class node
{
    public int data;
    public node next;
    public node prev;
    
    public node(int no)
    {
        this.data = no;
        this.next = null;
        this.prev = null;
    }
}

class DoublyCL
{
    private node first;
    private node last;
    private int iCount;

    public DoublyCL()
    {
        System.out.println("Object of DoublyCL gets created.");
        
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(int no)
    {
        node newn = null;

        newn = new node(no);

        if(this.first == null)
        {
            this.first = newn;
            this.last = newn;
        }
        else
        {
            newn.next = this.first;
            this.first = newn;
        }

        this.last.next = this.first;
        this.first.prev = this.last;
        this.iCount++;
    }

    public void InsertLast(int no)
    {
        node newn = null;

        newn = new node(no);

        if(this.first == null)
        {
            this.first = newn;
            this.last = newn;
        }
        else
        {
            newn.prev = this.last;
            this.last.next = newn;
            this.last = newn;
        }

        this.last.next= this.first;
        this.first.prev = this.last;
        this.iCount++;
    }

    public void InsertAtPos(int no, int pos)
    {
        node newn = null;
        node temp = null;

        int iCnt = 0;

        newn = new node(no);

        if((pos<1) || (pos > (iCount+1)))
        {
            System.out.println("Invalid Position");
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
            temp = this.first;

            for(iCnt = 1; iCnt < (pos-1); iCnt++)
            {
                temp = temp.next;
            }

            newn.prev = temp;
            newn.next = temp.next;
            temp.next = newn;
            newn.next.prev = newn;

            this.last.next = this.first;
            this.first.prev = this.last;
            this.iCount++;
        }
    }

    public void DeleteFirst()
    {
        if(this.first == null)
        {
            return;
        }
        else
        {
            this.first = this.first.next;
        }

        this.last.next = this.first;
        this.first.prev = this.last;

        System.gc();
        this.iCount--;    
    }

    public void DeleteLast()
    {   
        if(this.first == null)
        {
            return;
        }
        else
        {
            this.last = this.last.prev;
        }

        this.last.next = this.first;
        this.first.prev = this.last;

        System.gc();
        this.iCount--;
    }

    public void DeleteAtPos(int pos)
    {
        node temp = null;

        int iCnt = 0;

        if((pos < 1) || (pos > (iCount)))
        {
            System.out.println("Invalid Position");
            return;
        }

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
            temp = this.first;

            for(iCnt = 1; iCnt < (pos-1); iCnt++)
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;
            temp.next.prev = temp;

            this.last.next = this.first;
            this.first.prev = this.last;

            System.gc();
            this.iCount--;
        }  
    }

    public void Display()
    {
        node temp = null;
        temp = this.first;

        System.out.print(" <-> ");
        do
        {
            System.out.print(" | "+temp.data+" | <-> ");
            temp = temp.next; 
        }    
        while(temp != this.first);
        System.out.println();
    }

    public int Count()
    {
        return this.iCount;
    }
}

class program449
{
    public static void main(String A[])
    {
        int iRet = 0;

        DoublyCL obj = null;
        
        obj = new DoublyCL();

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are : "+iRet);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are : "+iRet);

        obj.DeleteFirst();

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are : "+iRet);

        obj.DeleteLast();

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are : "+iRet);

        obj.InsertAtPos(105,4);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are : "+iRet);

        obj.DeleteAtPos(4);

        obj.Display();

        iRet = obj.Count();
        System.out.println("Number of Nodes are : "+iRet);

        // IMPORTANT FOR MEMORY DEALLOCATION
        obj = null;
        System.gc();

    }
}