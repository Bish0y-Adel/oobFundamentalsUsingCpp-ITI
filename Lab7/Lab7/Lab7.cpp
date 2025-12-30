#include <iostream>
#include <string>
using namespace std;




class Student
{
	int id;
	string name;
	float* grades;
	int size = 0;

public:
	
	//setters
	void setId(int _id) 
	{
		id = _id;
	}
	void setName(string _name)
	{
		name = _name;
	}
	void setGrades(int gradesSize)
	{
		size = gradesSize;
		grades = new float[gradesSize];
		for (int i = 0; i < gradesSize; i++)
		{
			cout << "Enter grade " << i + 1 << ": ";
			cin >> grades[i];
		}
	}

	//getters

	int getId() 
	{
		return id;
	}
	 string getName()
	 {
		 return name;
	 }
	 
	 float * getGrades() 
	 {
		 return grades;
	 }
	 int getGradesSize()
	 {
		 return size;
	 }


	Student()
	{
		id = 0;
		name = "Bishoy";
		grades = new float[5];
		size = 5;
		cout << "Default constructor called!" << endl;
	}

	Student(int studentId, string _name, int GradesSize)
	{
		id = studentId;
		name = _name;
		size = GradesSize;
		grades = new float[GradesSize];
		cout << "Parameterized constructor called!" << endl;
	}

	//copy constructor
	Student(const Student& s2 ,int GradesSize)
	{
		id = s2.id;
		name = s2.name;
		size = GradesSize;
		grades = new float[GradesSize]; 
		for (int i = 0; i < GradesSize; i++)
		{
			grades[i] = s2.grades[i];
		}
		cout << "Copy constructor called!" << endl;
	}


	

};

Student fillStudent();
void printStudent(Student s);



int main()
{
    
	Student s1;
	
	s1 = fillStudent();
	cout << "=============================\n";
	printStudent(s1);
	Student s2 = Student(s1);
	Student s3 = s1;
	cout << "=============================";
	printStudent(s2);
	cout << "=============================";
	printStudent(s3);
	return 0;
}

Student fillStudent()
{
	Student s;
	cout << "Enter student id: ";
	int id;
	cin >> id;
	s.setId(id);
	cin.ignore();
	cout << "Enter student name: ";
	string name;
	getline(cin, name);
	s.setName(name);
	int gradesSize;
	cout << "Enter number of grades: ";
	cin >> gradesSize;
	s.setGrades(gradesSize);

	return s;
}

void printStudent(Student s)
{
	cout << "Student ID: " << s.getId() << endl;
	cout << "Student Name: " << s.getName() << endl;
	cout << "Grades: \n";
	float* grades = s.getGrades();
	for (int i = 0; i < s.getGradesSize(); i++)
	{
		cout << "Sub " << i + 1 << " = " << grades[i] << endl;
	}
	cout << endl;
}