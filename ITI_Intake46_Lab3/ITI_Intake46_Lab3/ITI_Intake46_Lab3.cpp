#include <iostream>
#include <cmath>
#include <climits>
#include <vector>


using namespace std;

//Function prototypes
double Hypotenuse(double a, double b);
double TriangleArea();
bool isRightAngledTriangle();
double toYen(double dollars);
double toEuro(double dollars);
int digitsSum(int number);
int power(int base, int exponent);
unsigned long long FibonacciSeries(unsigned int n);
void salesPeople(int salesperson[], int size);
void CommomNimbers(int arr[], int size);





int main()
{
	//double a, b;
	//cout << "Enter side a, b: ";
	//cin >> a >> b;
	//cout << "Hypotenuse: " << Hypotenuse(a, b) << endl;
	//=======================================
	//cout << "Triangle Area: " << TriangleArea() << endl;
	//=======================================
	//if (isRightAngledTriangle())
	//	cout << "Triangle is right-angled." << endl;
	//else
	//	cout << "Triangle is not right-angled." << endl;
	//=======================================
	/*int dollar1, dollar2;
	cout << "\nEnter Range Of Dollar Amount: ";

	cin >> dollar1 >> dollar2;

	cout << "Currency Conversion Table:" << endl;
	cout << "Dollar(USD)\t\Yen (JPY)\t\tEuro (EUR)";

	for (int i = dollar1; i <= dollar2; i++)
		cout << "\n" << i << "\t\t" << toYen(i) << "\t\t\t" << toEuro(i);
	
	
	*/

	/*	int n;
		cout << "\nEnter an integer): ";
		cin >> n;
		cout << "Sum of digits: " << digitsSum(n) << endl;
	*/


	/*
				int base, exponent;
		cout << "\nEnter base and exponent ";
		cin >> base >> exponent;

		cout << base << " ^ " << exponent << " = " << power(base, exponent) << endl;

	*/

	/*
				int salesPersons[] = { 500, 600, 700, 800, 900, 1000, 1100, 1200, 13020, 80, 450, 340, 280, 300, 190, 200,1000,3000,2000,4000,5000,6000,7000,8000,9000 };
		salesPeople(salesPersons, 25);
	*/
	while (true)
	{


		int arr[] = { 5, 8 ,10 ,12 ,5 ,20 ,7, 9 ,8 ,2 ,3, 8 ,5 ,14 ,7 ,9 ,8, 18 ,12, 5 };
		CommomNimbers(arr, 20);


		break;
	}
	return 0;	
}

//2
double Hypotenuse(double a, double b)
{
	double result = sqrt(a * a + b * b);
	return result;
}
//3
double TriangleArea()
{
	double a, b, c;
	cout << "Enter side a, b, c: ";
	cin >> a >> b >> c;

	if (a > 0 && b > 0 && c > 0)
	{
		if (a + b <= c || a + c <= b || b + c <= a)
		{
			cout << "Invalid sides!" << endl;
			return -1;
		}
		else
		{
			double s = (a + b + c) / 2;
			double area = sqrt(s * (s - a) * (s - b) * (s - c));
			return area;
		}

	}
	else
	{
		cout << "Zero Sides Not Allowed!" << endl;
		return -1;
	}

}
//4
bool isRightAngledTriangle()
{
	double a, b, c;
	cout << "Enter side a, b, c: ";
	cin >> a >> b >> c;

	if (a > 0 && b > 0 && c > 0)
	{
		if (a + b <= c || a + c <= b || b + c <= a)
		{
			cout << "Invalid sides!" << endl;
			return false;
		}
		else
		{
			if ((a * a + b * b == c * c) ||	(a * a + c * c == b * b) ||	(b * b + c * c == a * a))
			{
				return true;
			}
			else
			{
				return false;
			}
		}

	}
	else
	{
		cout << "Zero Sides Not Allowed!" << endl;
		return false;
	}
}
//5
double toYen(double dollars)
{
	return dollars * 118.87;
}

double toEuro(double dollars)
{
	return dollars * 0.92;
}
//6
int digitsSum(int number)
{
	int sum = 0;
	while (number != 0)
	{
		sum += number % 10;
		number /= 10;
	}
	return sum;
}
//7
int power( int base, int exponent)
{
	if (exponent <= 0)
		return 1;
	else
		return base * power(base, exponent - 1);
	//	3^4	=	 3  *		 3^(4-1)
}
//8
unsigned long long FibonacciSeries(unsigned int n)
{
	if (n == 0)
		return 0;
	else if (n == 1)
		return 1;
	else 
	{
		unsigned long long sum = 0;
		cout << 0 << " " << 1 << " ";

		unsigned long long a = 0;
		unsigned long long b = 1;
		for (unsigned int i = 2; i <= n; i++)
		{
			if (sum >= ULLONG_MAX)
			{
				cout << "Max Long Long Exceeded!" << endl;
				break;
			}

			//0, 1, 1, 2, 3, 5, 8, 13
			//index-2 + index-1 = index
			unsigned long long c = a + b;
			cout << c << " ";
			a = b;
			b = c;
			sum = c;
		}
		return sum;
		
		
	}
		
}
//9
void salesPeople(int salesperson[], int size)
{

	for (size_t i = 0; i < size; i++)
	{
		salesperson[i] = 200 + (salesperson[i] * 9 / 100);
	}

	int salaryRanges[9] = { 0 };
	for (int i = 0; i < size; i++)
	{
		if (salesperson[i] >= 200 && salesperson[i] < 300)
			salaryRanges[0]++;
		else if (salesperson[i] >= 300 && salesperson[i] < 400)
			salaryRanges[1]++;
		else if (salesperson[i] >= 400 && salesperson[i] < 500)
			salaryRanges[2]++;
		else if (salesperson[i] >= 500 && salesperson[i] <600)
			salaryRanges[3]++;
		else if (salesperson[i] >= 600 && salesperson[i] < 700)
			salaryRanges[4]++;
		else if (salesperson[i] >= 700 && salesperson[i] < 800)
			salaryRanges[5]++;
		else if (salesperson[i] >= 800 && salesperson[i] < 900)
			salaryRanges[6]++;
		else if (salesperson[i] >= 900 && salesperson[i] < 1000)
			salaryRanges[7]++;
		else if (salesperson[i] >= 1000 )
			salaryRanges[8]++;
	}
	//Display the result
	for (size_t i = 0; i < 9; i++)
	{
		cout << char(i) << salaryRanges[i] << endl;
	}
}
//11
void CommomNimbers(int arr[],int size)
{
	for (size_t i = 0; i < size/2; i++)
	{
		bool flag = 0;
		for (size_t j = size / 2; j < size; j++)
		{
			if (arr[i] == arr[j])
			{
				flag = 1;
				break;
			}
		}
		if (flag == 1)
			cout << arr[i] << " ";
	}
}
