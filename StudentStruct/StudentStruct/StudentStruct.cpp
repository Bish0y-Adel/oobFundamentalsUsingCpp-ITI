#include <iostream>
#include <string.h>
using namespace std;


struct Student 
{
    int id;
    string name;
    int grades[5] = { 0 };

};

Student FillStudent();
void PrintStudent(Student s);
int StuSubjecSum(Student s);




int main()
{
    /*
    // 1 Student
    Student s1 = FillStudent();
    PrintStudent(s1);
    
    // 5 Students
    Student s[5];
    for (size_t i = 0; i < 5; i++)
    {
        s[i] = FillStudent();
    }
    for (size_t i = 0; i < 5; i++)
    {
        PrintStudent(s[i]);
    }


    */
    
    // Dinamic Size 
    cout << "Enter Number of Students: ";
    int size;
    cin >> size;

    Student* StuArray = new Student[size];

    for (size_t i = 0; i < size; i++)
    {
        StuArray[i] = FillStudent();
    }
    
    for (size_t i = 0; i < size; i++)
    {
        PrintStudent(StuArray[i]);
    }

    return 0;
}

Student FillStudent()
{
    Student s;
    cout << "Enter Sudent Id: ";
    cin >> s.id;
    cout << "Enter Sudent name: ";
    cin >> s.name;
    for (size_t i = 0; i < 5; i++)
    {
        cout << "Enter Student Subject " << i + 1 << " Grade: ";
        cin >> s.grades[i];
    }
    return s;
}

void PrintStudent(Student s)
{
    cout << "=================================================\n" << endl;
    cout << "Student ID:" << s.id << endl;
    cout << "Student Name:" << s.name << endl;
    for (size_t i = 0; i < 5; i++)
    {
        cout << s.name << "'s Subject " << i + 1 << " Grade: " << s.grades[i] << endl;
    }
}

int StuSubjecSum(Student s)
{
    int sum = 0;
    for (size_t i = 0; i < 5; i++)
    {
        sum += s.grades[i];
    }
    return sum;
}