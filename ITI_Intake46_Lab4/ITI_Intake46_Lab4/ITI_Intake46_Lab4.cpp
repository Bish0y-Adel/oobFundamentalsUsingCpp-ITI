// ITI_Intake46_Lab4.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<string>


using namespace std;


void StuSub(int arr[3][4]);
void AltUpperandLower(char arr[], int size);
void StrToInt(string str);
void CompanySales();




int main()
{
    /*
    */
    //1
    CompanySales();
    

	/*
    //3
    int arr[3][4] = { {50,60,70,3},{10,15,8,20},{30,8,40,45} };
    StuSub(arr);
    */

    /*
    //4
    char arr[] = "bishoy adel fahim";
    int size = sizeof(arr) / sizeof(arr[0]) - 1; 
    AltUpperandLower(arr, size);
    cout << "String= " << arr << endl;
    */

    /*
    
    //5
	string str = "12345";
	StrToInt(str);
    */



    return 0;
}

//1
void CompanySales() 
{
    // Products => Rows 1:5
	// salsePersons => Columns 1:4
    int sales[6][5] = { 0 };
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << "Enter element [" << i << "][" << j << "] : ";
            cin >> sales[i][j];
        }
        cout << endl;
    }
    //calc Product total => row
    for (int i = 0; i < 6; i++)
    {
        int sum = 0;
        for (int j = 0; j < 5; j++)
        {
            sum += sales[i][j];
        }
		sales[i][4] = sum;
    }



    //calc SalesPerson total => column
    for (int j = 0; j < 5; j++)
    {
        int sum = 0;
        for (int i = 0; i < 6; i++)
        {
            sum += sales[i][j];
        }
		sales[5][j] = sum;
    }



    //Grand Total
    int GrandTotal = 0;
    for (int i = 0; i < 5; i++)
    {
        for (int j = 0; j < 4; j++)
        {
			if (i == 5 && j == 5) continue;
            GrandTotal += sales[i][j];
        }
    }
	sales[5][4] = GrandTotal; // Bottom-right cell

    cout << "\n==================================\n";

	// Print Table
    cout << "\n==================================\n";
    for (int i = 0; i < 6; i++)
    {
        for (int j = 0; j < 5; j++)
        {
            cout << sales[i][j] << "\t";
        }
        cout << endl;
    }
    cout << "\n==================================\n";


    
}

//3
void StuSub(int arr[3][4])
{
    // Students => Rows 
    // Subjects => Columns 
    // calculate Avarage of each Subject
    for (int j = 0; j < 4; j++)
    {
        int sum = 0;
        for (int i = 0; i < 3; i++)
        {
            sum += arr[i][j];
        }
        cout << "\nAverage of subject " << j + 1 << " is: " << float(sum) / 3 << endl;
	}
	// Calculate Sum of each Studont
    int TopIndex = -1;
    int topOneScore = 0;

    for (int i = 0; i < 3; i++)
    {
        int sum = 0;
        for (int j = 0; j < 4; j++)
        {
            sum += arr[i][j];
        }
        if (TopIndex == -1 || sum > topOneScore)
        {
            TopIndex = i;
			topOneScore = sum;
		}
        cout << "\nTotal marks of student " << i + 1 << " is: " << sum << endl;
	}

	cout << "\nStudent " << TopIndex + 1 << " with total marks: " << topOneScore << " Is Number 1" << endl;

}

//4
void AltUpperandLower(char arr[],int size)
{
    for (int i = 0; i < size; i++)
    {
        if (i % 2 == 0)
        {
            arr[i] = toupper(arr[i]);
        }
        else
        {
            arr[i] = tolower(arr[i]);
        }
	}
	 
}

//5
void StrToInt(string str) 
{
	int degits = stoi(str);
	//sum of the degits
	int sum = 0;
    while (degits != 0)
    {
		sum += degits % 10; 
		degits /= 10;       
	}
	cout << "Sum = " << sum << endl;
	cout << "Avarage= " << sum / str.length() << endl;
}


