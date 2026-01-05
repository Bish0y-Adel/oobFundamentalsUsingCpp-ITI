/*
1 - using stack methods, write 2 functions : LIFO (Last In First Out)
-Push_data : a function that push integers into a stack 
-Pop_data : a function that retrieve data(pop) from the stack and prints "stack is empty" when there r no data in the stack 
2 - using Queue methods, write 2 functions : FIFO (First In First Out)
function i.e. " insert " into queue integers, 
such that 5 numbers at most, prints "queue is full " while try to insert the 6 number function i.e. 
"delete" deletes number from the queue such that u can insert another number after deleting one .
*/

#include <iostream>
#include <string>
using namespace std;

struct Studend 
{
	int id;
	string name;
};

struct Node
{
	Studend data;
	Node* prev;
}; 

class Stack
{
	Node* top;
	int count;
	
	Node* createNode(Studend stu)
	{
		Node* newNode = new Node;
		if (newNode)
		{
			newNode->data = stu;
			newNode->prev = NULL;
		}
		return newNode;
	}
public:

	Stack() { top = NULL; count = 0; }



	bool Push(Studend stu)
	{
		bool isSuccess = false;
		Node* newNode = createNode(stu);
		if (newNode)
		{
			isSuccess = 1;
			count++;
			if (top == NULL)
			{
				top = newNode;
			}
			else
			{
				newNode->prev = top;
				top = newNode;
			}
		}
		return isSuccess;
	}

	Node* pop()
	{
		if (!top)
		{
			cout << "stack is empty" << endl;
			return NULL;
		}
		else
		{
			Node* ptr = top;
			top = top->prev;
			ptr->prev = NULL;
			count--;
			return ptr;
		}	
	}

	void printStack()
	{
		if(!top)
		{
			cout << "stack is empty" << endl;
			return;
		}
		cout << "Stack Size is:" << count << endl;
		cout << "------------------------------" << endl;

		Node* iterator = top;
		while (iterator != NULL)
		{
			cout << iterator->data.id << endl;
			cout << iterator->data.name << endl;
			cout << "------------------------------" << endl;
			iterator = iterator->prev;
		}
	}


	

};

class Queue
{
	Studend arr[5];
	int size;// size points to the first free node()

public:
	Queue() {size = 0; }

	bool Enqueue(Studend stu)
	{
		bool isSuccess = false;
		if (size<5)
		{
			arr[size] = stu;
			size++;
			isSuccess = true;
		}
		else
		{
			cout << "Queue is Full, Can't Enqueue";
		}
		return isSuccess;
	}

	Studend Dequeue()
	{
		if (size == 0)
		{
			cout << "Queue is Empty. Can't Dequeue!" << endl;
			return Studend{ -1 ,"" };
		}
		else
		{
			Studend s = arr[0];

			for (size_t i = 0; i < size-1; i++)
			{
				arr[i] = arr[i + 1];
			}
			size--;
			return s;
		}
	}

	Studend getFront()
	{
		if (size == 0)
		{
			cout << "Queue is Empty. Can't Dequeue" << endl;
			return Studend{ -1 ,"" }; //return -1 when empty
		}
		else
		{
			return arr[0];
		}
	}

	int getSize() { return size; };

	void printQueue()
	{
		if (size == 0)
		{
			cout << "Queue is Empty. Can't Dequeue" << endl;
			return;
		}
		else
		{
			cout << "Queue: [";
			for (size_t i = 0; i < size; i++)
			{
				cout << "(" << arr[i].id << "," << arr[i].name << ")";
			}
			cout << "]" << endl;
		}
	}

};




//int main()
//{
//	Stack s;
//
//	Studend s1 = { 1, "Ahmed" };
//	Studend s2 = { 2, "Mona" };
//	Studend s3 = { 3, "Youssef" };
//
//	cout << "Pushing students into stack...\n";
//	s.Push(s1);
//	s.Push(s2);
//	s.Push(s3);
//
//	cout << "\nPrinting stack:\n";
//	s.printStack();
//
//	cout << "\nPopping one element...\n";
//	Node* popped = s.pop();
//	if (popped)
//	{
//		cout << "Popped Student:\n";
//		cout << popped->data.id << endl;
//		cout << popped->data.name << endl;
//		delete popped; // VERY IMPORTANT (avoid memory leak)
//	}
//
//	cout << "\nPrinting stack after pop:\n";
//	s.printStack();
//
//	cout << "\nPopping all elements...\n";
//	delete s.pop();
//	delete s.pop();
//
//	cout << "\nTrying to pop from empty stack:\n";
//	s.pop();   // should print "stack is empty"
//	s.printStack();
//
//
//	return 0;
//}

int main()
{
	Queue q;

	cout << "Initial size: " << q.getSize() << endl;

	cout << "\nEnqueue 5 students:\n";
	q.Enqueue({ 1, "Ahmed" });
	q.Enqueue({ 2, "Mona" });
	q.Enqueue({ 3, "Omar" });
	q.Enqueue({ 4, "Sara" });
	q.Enqueue({ 5, "Nada" });

	q.printQueue();
	cout << "Size after enqueue: " << q.getSize() << endl;

	cout << "\nTry enqueue when queue is full:\n";
	q.Enqueue({ 6, "Fail" });   // should print full message

	cout << "\nGet front element:\n";
	Studend front = q.getFront();
	if (front.id != -1)
		cout << front.id << " " << front.name << endl;

	cout << "\nDequeue two students:\n";
	Studend d1 = q.Dequeue();
	Studend d2 = q.Dequeue();

	cout << "Dequeued:\n";
	cout << d1.id << " " << d1.name << endl;
	cout << d2.id << " " << d2.name << endl;

	q.printQueue();
	cout << "Size after dequeue: " << q.getSize() << endl;

	cout << "\nEnqueue after dequeue:\n";
	q.Enqueue({ 6, "New" });
	q.printQueue();

	cout << "\nDequeue all remaining students:\n";
	while (q.getSize() > 0)
	{
		Studend s = q.Dequeue();
		cout << "Removed: " << s.id << " " << s.name << endl;
	}

	cout << "\nTry dequeue from empty queue:\n";
	q.Dequeue();   // should print empty message

	return 0;
}
