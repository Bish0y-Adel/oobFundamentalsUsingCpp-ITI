

#include <iostream>
#include <string>

using namespace std;



class Student
{
private:
	int id;
	char* name;
	int grades[3];
	static int count;
	static char schoolName[30];
public:
	// default constructor
	Student()
	{
		id = 0;
		name = new char[20];
		strcpy_s(name, 20, "Bishoy");
		for (int i = 0; i < 3; i++)
		{
			grades[i] = 0;
		}
		count++;

	}

	// copy constructor
	Student(const Student& s2)
	{
		id = s2.id;
		name = new char[strlen(s2.name) + 1];
		strcpy_s(name, strlen(s2.name) + 1, s2.name);
		for (int i = 0; i < 3; i++)
		{
			grades[i] = s2.grades[i];
		}

	}

	// destructor
	~Student()
	{
		delete[] name;
		count--;
	}

	//setters
	void setId(int _id)
	{
		id = _id;
	}
	void setName(const char* _name)
	{
		strcpy_s(name, 20, _name);
	}
	void setGrades(int _grades[3])
	{
		for (int i = 0; i < 3; i++)
		{
			grades[i] = _grades[i];
		}
	}
	void setSchoolName(char _sName)
	{
		strcpy_s(schoolName, 30, &_sName);
	}
	//getters
	const int getId()
	{
		return id;
	}
	char* getName()
	{
		return name;
	}
	int* getGrades()
	{
		return grades;
	}
	int getCount()
	{
		return count;
	}
	char* getSchoolName()
	{
		return schoolName;
	}

	//=============================================================

	// = operator
	Student& operator=(const Student& s2)
	{

		id = s2.id;
		delete[] name;
		name = new char[strlen(s2.name) + 1];
		strcpy_s(name, strlen(s2.name) + 1, s2.name);
		for (int i = 0; i < 3; i++)
		{
			grades[i] = s2.grades[i];
		}
		return *this;
	}

	// stu + integer
	Student operator+(int i)
	{
		Student temp;
		temp.id = id + i;
		temp.name = new char[strlen(name) + 1];
		strcpy_s(temp.name, strlen(name) + 1, name);
		for (int j = 0; j < 3; j++)
		{
			temp.grades[j] = grades[j];
		}
		return temp;
	}

	// stu + "Adel"
	Student operator+(char* str)
	{
		Student temp;
		temp.id = id;
		temp.name = new char[strlen(name) + strlen(str) + 1];
		strcpy_s(temp.name, strlen(name) + 1, name);
		strcat_s(temp.name, strlen(name) + strlen(str) + 1, str);
		for (int i = 0; i < 3; i++)
		{
			temp.grades[i] = grades[i];
		}
		return temp;
	}

	// stu1 + stu2
	Student operator+(Student s2)
	{
		Student temp;
		temp.id = id + s2.id;
		temp.name = new char[strlen(name) + strlen(s2.name) + 1];
		strcpy_s(temp.name, strlen(name) + 1, name);
		strcat_s(temp.name, strlen(name) + strlen(s2.name) + 1, s2.name);
		for (int i = 0; i < 3; i++)
		{
			temp.grades[i] = grades[i] + s2.grades[i];
		}
		return temp;
	}

	// stu ++
	Student operator++()
	{
		id++;
		return *this;
	}

	// ++ stu
	Student operator++(int d)
	{
		Student temp = *this;
		id++;
		return temp;
	}
	
	// (int) stu
	operator int()
	{
		return id;
	}

	// (char*) stu
	operator char*()
	{
		return name;
	}

	// 5 + stu
	friend Student operator+(int i, Student s2)
	{
		Student temp;
		//delete name allocation to avoid memory leak
		temp.id = i + s2.id;
		temp.name = new char[strlen(s2.name) + 1];
		strcpy_s(temp.name, strlen(s2.name) + 1, s2.name);
		for (int i = 0; i < 3; i++)
		{
			temp.grades[i] = s2.grades[i];
		}
		return temp;
	}

	// "Bisho" + stu
	friend Student operator+(char* str, Student s2)
	{
		Student temp;
		temp.id = s2.id;
		temp.name = new char[strlen(str) + strlen(s2.name) + 1];
		strcpy_s(temp.name, strlen(str) + 1, str);
		strcat_s(temp.name, strlen(str) + strlen(s2.name) + 1, s2.name);
		for (int i = 0; i < 3; i++)
		{
			temp.grades[i] = s2.grades[i];
		}
		return temp;
	}

	// == operator
	int operator==(Student s2)
	{	
		return (id == s2.id);
	}

	//=============================================================

};

char Student::schoolName[30] = "AlFayoum School";
int Student::count = 0;

Student FillStudent();
void PrintStudent(Student s);



int main()
{
	Student s1;
	s1 = FillStudent();
	PrintStudent(s1);

	cout << "=========Copy Constructor============" << endl;
	Student s2 = s1; 
	PrintStudent(s2);
	cout << "=========Operator st+5 =============" << endl;
	Student s3 = s1 + 5;
	PrintStudent(s3);
	cout << "=========Operator 5+st =============" << endl;
	Student s4 = 5 + s1;
	PrintStudent(s4);
	cout << "=========Operator st+\"Adel\" =============" << endl;
	Student s5 = s1 + (char*)" Adel";
	PrintStudent(s5);
	cout << "=========Operator \"Bisho\"+st =============" << endl;
	Student s6 = (char*)"Bisho " + s1;
	PrintStudent(s6);
	cout << "=========Operator st1+st2 =============" << endl;
	Student s7 = s1 + s2;
	PrintStudent(s7);
	cout << "=========Operator ++st =============" << endl;
	Student s8 = ++s1;
	PrintStudent(s8);
	cout << "=========Operator st++ =============" << endl;
	Student s9 = s1++;
	PrintStudent(s9);
	cout << "=========Operator (int)st =============" << endl;
	int id = (int)s1;
	cout << "Student id: " << id << endl;
	cout << "=========Operator (char*)st =============" << endl;
	char* name = (char*)s1;
	cout << "Student name: " << name << endl;


	return 0;

}


Student FillStudent()
{
	Student s;
	int _id;
	char _name[20];
	int _grades[3];
	cout << "Enter student id: ";
	cin >> _id;
	s.setId(_id);
	cout << "Enter student name: ";
	cin.ignore();
	cin.getline(_name, 20);
	s.setName(_name);
	cout << "Enter student grades: 1 2 3 ";
	for (int i = 0; i < 3; i++)
	{
		cin >> _grades[i];
	}
	s.setGrades(_grades);
	return s;
}

void PrintStudent(Student s)
{
	cout << "Student id: " << s.getId() << endl;
	cout << "Student name: " << s.getName() << endl;
	cout << "Student grades: ";
	int* grades = s.getGrades();
	for (int i = 0; i < 3; i++)
	{
		cout << grades[i] << " ";
	}
	cout << endl;
}
