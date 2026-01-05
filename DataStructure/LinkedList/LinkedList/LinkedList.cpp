#include <iostream>
using namespace std;

struct stuNode
{
    int id;
    string name;
    stuNode* prevNode;
    stuNode* nextNode;
};

class linkedList
{
    stuNode* pHead;
    stuNode* pTail;

    stuNode* CreateNode(int _id,string _name)
    {
        stuNode* newNode = new (stuNode);
        if (newNode != NULL)
        {
            newNode->id = _id;
            newNode->name = _name;
            newNode->prevNode = newNode->nextNode = NULL;
        }
        return newNode;
    }
public:
    linkedList() { pHead = pTail = NULL; }

    //add at the end
    bool addNode(int _id, string _name)
    {
        bool addedFlag = false;
        
        stuNode* newNode = CreateNode(_id, _name);
        
        //if the node created successfully
        if (newNode!=NULL)
        {
            addedFlag = true;
            
            //check if the list is empty
            if (pHead == NULL)
            {
                pHead = newNode;
            }
			else//there is an existed list
            {
                pTail->nextNode = newNode;
                newNode->prevNode = pTail;
            }
            pTail = newNode;
        }
        return addedFlag;
    }

    //inset in Loc
    bool insertNode(int _loc,int _id, string _name)
    {
        bool flag = false;
        stuNode* temp;
        stuNode* newNode = CreateNode(_id, _name);

        if (newNode!=NULL)
        {
            flag = true;

            if (pHead == NULL)//Empty List
            {
                pHead = pTail = newNode;
            }
            else// there is an Existed list
            {
                if (_loc == 0)//insert in the first
                {
                    newNode->nextNode = pHead;
                    pHead->prevNode = newNode;
                    pHead = newNode;
                }
				else//insert in other locations
                {
                    temp = pHead;
                    for (size_t i = 0; i < _loc - 1 && temp != NULL; i++)// reache the distination
                    {
                        temp = temp->nextNode;
                    }
                    if (temp == pTail || temp == NULL)//tempt exceeds the array or reach the last node
                    {
                        pTail->nextNode = newNode;
                        newNode->prevNode = pTail;
                        pTail = newNode;
                    }
                    else//insert in the middle
                    {
                        newNode->nextNode = temp->nextNode;
                        temp->nextNode->prevNode = newNode;
                        newNode->prevNode = temp;
                        temp->nextNode = newNode;
                    }
                }
            }
        }
        return flag;
    }

    int searchById(int _id)
    {
        int index = 0;
        stuNode* temp = pHead;

        while (temp != NULL)//iterate for search
        {
            if (temp->id == _id)
                return index;

            temp = temp->nextNode;
            index++;
        }
        return -1; // not found
    }


};


int main()
{
    linkedList list;

    cout << "Adding nodes at the end:\n";
    list.addNode(1, "Ahmed");
    list.addNode(2, "Sara");
    list.addNode(3, "Omar");

    cout << "Searching for ID 2 (expected index 1): ";
    cout << list.searchById(2) << endl;

    cout << "Searching for ID 10 (expected -1): ";
    cout << list.searchById(10) << endl;

    cout << "Inserting at beginning (loc = 0):\n";
    list.insertNode(0, 100, "First");

    cout << "Inserting in the middle (loc = 2):\n";
    list.insertNode(2, 200, "Middle");

    cout << "Inserting at the end (large loc):\n";
    list.insertNode(100, 300, "Last");

    cout << "Searching for inserted IDs:\n";
    cout << "ID 100 index: " << list.searchById(100) << endl;
    cout << "ID 200 index: " << list.searchById(200) << endl;
    cout << "ID 300 index: " << list.searchById(300) << endl;

    return 0;
}