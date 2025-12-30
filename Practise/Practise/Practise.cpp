#include <iostream>
#include <string>
using namespace std;

void ArrayOfCharactes();
void TestFincs();
void TestPtr();
int fib(int m);
void arrOfString();
void TwoDArray(); 
void arrParse(int* arr, int size);
void arrPtr();
void swap(int* x, int* y);

int x = 10;




//=============================================================================



//=============================================================================


struct Employee
{
	char name[20];
	int id;
	float salary;
	


};

Employee FillEmp()
{
	Employee e;
	cout << "Enter name: ";
	cin.ignore();
	//Important: use cin.getline to read string with spaces
	cin.getline(e.name, 20);
	cout << "Enter id: ";
	cin >> e.id;
	cout << "Enter salary: ";
	cin >> e.salary;
	return e;
}

void FillEmpPtr(Employee* empPtr) 
{
	cout << "Enter name: ";
	//Important: use cin.getline to read string with spaces
	cin.ignore();
	cin.getline(empPtr->name, 20);
	cout << "Enter id: ";
	cin >> empPtr->id;
	cout << "Enter salary: ";
	cin >> empPtr->salary;

}

void PrintEmp(Employee e)
{
	cout << "Name: " << e.name << endl;
	cout << "ID: " << e.id << endl;
	cout << "Salary: " << e.salary << endl;
}

int main()
{
	//ArrayOfCharactes();
	//int x = 10, y = 20;
	//cout << "X= " << x << " Y=" << y << endl;
	//swap(&x, &y);
	//cout << "X= " << x << " Y=" << y << endl;
	//arrPtr();
	//Employee emp1 = FillEmp();
	////emp1.PrintEmpStruct();	
	//PrintEmp(emp1);
	//FillEmpPtr(&emp1);
	//PrintEmp(emp1);

	/*Employee emp;
	Employee* ptr;
	ptr = &emp;
	emp.id = 10;
	(*ptr).salary = 2000;
	*ptr = FillEmp();
	cin >> (*ptr).name;*/

	int x = 5;
	cout << "Local X= " << x << endl;
	cout << "Local X= " << ::x << endl;//Scope Operator OR Scope Resolution


	//for (size_t i = 0; i < 20; i++)
	//{
	//	cout << fib(i);
	//}
	//TwoDArray();
	//char str[5] = { 'I','T','I' };
	//cout << str;
	//cout<<endl<<strlen(str);
	//

	//int arr[] = { 10,20,30,40,50 };
	//arrParse(arr, 5);
	//return 0;
}
void ArrayOfCharactes()
{
	char str[20];
	cin.getline(str, 20);
	cout << endl << strlen(str) << endl;
	cout << str;
	cout << "\n===============================" << endl;
	char* strptr;
	strptr = new char[20];
	//cin >> strptr;
	cin.getline(strptr, 20);
	cout << endl << strlen(strptr) << endl;
	cout << strptr;
	cout << "\n===============================" << endl;
	int arr[10] = {10,20,30,40,50,60,70,80,90,100};
	int* ptr = arr;
	cout << ptr[5] << endl;

	
	cout << isalnum('a');
}

void TestFincs() 
{
	//cout << isalnum('6') << endl;
	//cout << isalpha('4') << endl;
	//cout << isprint(' ') << endl;
	char c1;
	cin >> c1; //c1 = getchar();
	cout << c1 << endl;
}

void TestPtr()
{
	int x;
	int* ptr;
	
	//*ptr = 15; // Undefined Behavior

	ptr = &x;

	x = 17;
	*ptr = 17;

	cout << "Value of x from x: " << x << endl;
	cout << "Value of x from ptr: " << x << endl;


}	

int fib(int m)
{
	if (m <= 1)
		return m;
	else
		return fib(m - 1) + fib(m - 2);

}

void arrOfString ()
{
	char* name;
	char* name2;
	while (1)
	{
		name = new char[20];
		name2 = new char[20];
		//string n;
		//getline(cin, n);
		cin.getline(name, 20);
		cout << "Name1=" << name << endl;
		cout << "==============================" << endl;
		strcpy_s(name2, 20, name);
		cout << "Name2=" << name2 << endl;

	}
}

void TwoDArray()
{
	int arr[3][4];
	
	for (size_t row = 0; row < 3; row++)
	{
		for (rsize_t col = 0; col < 4; col++) 
		{
			cin >> arr[row][col];
		}
	}

	for (size_t i = 0; i < 3; i++)
	{
		for (size_t j = 0; j < 4; j++)
		{
			cout << arr[i][j] << "\t";
		}
		cout << endl;
	}

}

void arrParse(int* arr, int size)
{
	
	for (size_t i = 0; i < size; i++)
	{
		cout << arr[i] << " ";
	}
}

void arrPtr()
{
	//int arr[8];
	//int* ptr = arr;
	//for (size_t i = 0; i < 8; i++)
	//	cin >> *(ptr + i);

	//for (size_t i = 0; i < 8; i++)
	//{
	//	cout << arr[i];
	//}
	int* ptr = new int[8]();
	ptr[0] = 10;
	cout << ptr[0] << endl;
	*(ptr + 1) = 20;
	cout << *(ptr + 1);



}

void swap(int* x, int* y)
{
	int temp = *x;
	*x = *y;
	*y = temp;
	
}