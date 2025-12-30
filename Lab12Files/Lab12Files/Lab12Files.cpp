#include <iostream>
#include <fstream>
#include <string>
using namespace std;

//class Employee
//{
//	int id;
//	char* name;
//
//public:
//	Employee(int _id,char n[]) 
//	{
//		id = _id;
//		name = new char[strlen(n) + 1];
//		strcpy_s(name, strlen(n) + 1, n);
//	}
//	void Print()
//	{
//		cout << "Id: " << id << endl;
//		cout << "Name: " << name << endl;
//	}
//
//
//
//};

//
//int main()
//{
//	/*
//	ofstream outfile;
//	outfile.open("D:\\ITI_Intake_46\\Programming\\Labs\\Lab12Files\\file.txt", ios::out);
//
//	outfile << "Bishoy Adel" << endl;
//
//	outfile.close();
//
//	ifstream infile;
//	infile.open("D:\\ITI_Intake_46\\Programming\\Labs\\Lab12Files\\file.txt", ios::in);
//
//	string line;
//	getline(infile, line);	
//	cout << line << endl;
//	cout << "====================================================================" << endl;
//	
//	/*ofstream outfile;
//	outfile.open("D:\\ITI_Intake_46\\Programming\\Labs\\Lab12Files\\file.dat", ios::binary);
//
//	char name[] = { "Kero Adel" };
//	outfile.write(name, sizeof(name));
//
//	outfile.close();
//
//	ifstream infile;
//	infile.open("D:\\ITI_Intake_46\\Programming\\Labs\\Lab12Files\\file.dat", ios::binary);
//	char memoryName[50];
//	infile.read(memoryName, sizeof(memoryName));
//	cout << memoryName << endl;
//
//	int* ptr;
//	ptr = new int;
//	*ptr = 10;
//	cout << ptr << endl;
//	cout << &ptr << endl;
//	cout << *ptr;
//	*/
//
//
//	char na[] = "Bishoy";
//	Employee emp(10, na);
//	emp.Print();
//
//	return 0;
//}
//class Base
//{
//public:
//    int x;
//    Base(int y)
//    {
//        x = y;
//        ++x;
//    }
//};
//class child : public Base
//{
//public:
//    child(int c) :Base(c)
//    {
//        x = 1;
//    }
//    void print()
//    {
//        cout << "x = " << x;
//    }
//};


class Test
{
public:
    int x;
    Test() 
    { 
        x = 0; 
    }
    Test(int y)
    {
        x = y++;
    }
    Test(Test& r)
    {
        x = ++r.x;
    }
    void print()
    {
        cout << x;
    }
};

class AA
{
protected:
    int a;
public:
    AA(int m) { a = m; }
};
class BB : public AA
{
protected:
    int b;
public:
    BB(int m, int n) : AA(n)
    {
        b = m;
    }
};
class CC : public AA
{
protected:
    int c;
public:
    CC(int m, int n) : AA(n)
    {
        c = m;
    }
};

class XX : public BB, public CC
{
public:
    XX(int m, int n, int p) : BB(m, n), CC(n, p)
    {
    }
};
class MyClass
{
    int x, y;
    static int count;
public:
    MyClass(int m)
    {
        x = y = m;
        count++;
    }
    ~MyClass()
    {
        count--;
    }
    static int GetCount()
    {
        return count;
    }
    friend MyClass FillMyClass();
    friend void PrintMyClass(MyClass obj);
};
int MyClass::count = 0;
MyClass FillMyClass()
{
    MyClass obj(7);
    obj.x = 5;
    obj.y = 7;
    return obj;
}
void PrintMyClass(MyClass obj)
{
    cout << "X = " << obj.x<<endl;
    cout << "Y = " << obj.y<<endl;
}
class Base
{
protected:
    int x, y;
public:
    Base() { x = y = 3; }
    int GetX() { return x; }
    int Sum() { return (x + y); }
    virtual int Product() { return (x * y); }
};
class Derived:public Base
{
    int z;
public:
    Derived() { z = 5; }
    virtual int Sum() { return (x + y + z); }
    int Product() { return (x * y * z); }
};
void func(int n){

    if (n > 0)
    {

        func(n - 1);
        cout << n;
        func(n - 1);
    }



}
class A
{
public:


    void show() { cout << "A"; }
};

class B
{
public:


    void show() { cout << "A"; }
};
class C:public A,B{};
void swap(int* a, int* b) {
    int* temp = a;
    a = b;
    b = temp;
}
int FUNC()
{
    int x = 10;
    return x;
}


int* fun()
{
    int arr[] = { 1,2,3 };
    return arr;
}
int main()
{
    int const x = 10;
    const int y = 20;
    int x = 10;
    const int* p = &x;
    *p = 20;
    cout << x;
}
//int main()
//{
//  /*  int y = FUNC();
//    cout << y;*/
//
//    //int arr[] = { 1,2,3,4,5 };
//    //int* p = arr + 2;
//    //cout << *(arr + 2);
//    //cout << p[-1];
//
//    //int x = 5, y = 10;
//    //int* p = &x, * q = &y;
//    //*p = *q;
//    //cout << x;
//
//    int** p = new int* [3];
//    for (int i = 0; i < 3; i++)
//        p[i] = new int(i);
//    cout << *p[1];
//}

//int main()
//{
//    C obj;
//    obj.show();
//
//}