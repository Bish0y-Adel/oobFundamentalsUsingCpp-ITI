#include <iostream>
#include <cmath>
#include <windows.h> 

using namespace std;



void PoliceRadarGun();
void Earthquake();
void CartesianPlan();
void CompressedGasCylinder();
void SecondDegreeEquation();
void PiSeriesEquation();
void MinMax();
void MagicBox();



int main()
{
	while (true)
	{
		MagicBox();
	}
	return 0;
}

void PoliceRadarGun() 
{
    double automobileSpeed;
	cout << "Enter the speed of the automobile: ";
	cin >> automobileSpeed;

	if (automobileSpeed > 65) 
		cout << "SPEEDING" << endl;
}

void Earthquake() 
{
	double n;
	cout << "Enter Richter Scale Number (n): ";
	cin >> n;

	if (n < 5.0)
		cout << "Little or no damage" << endl;
	else if (n >= 5.0 && n < 5.5)
		cout << "Some damage" << endl;
	else if (n >= 5.5 && n < 6.5)
		cout << "Serious damage : walls may crack or fall" << endl;
	else if (n >= 6.5 && n < 7.5)
		cout << "Disaster: houses and buildings may collapse" << endl;
	else if (n >= 7.5)
		cout << "Catastrophe: most buildings destroyed" << endl;

}

void CartesianPlan()
{
	double x, y;
	cout << "Enter the x-y coordinates: ";
	cin >> x >> y;
	if (x > 0 && y > 0)
		cout << "Quadrant 1" << endl;

	else if (x < 0 && y > 0)
		cout << "Quadrant 2" << endl;
	
	else if (x < 0 && y < 0)
		cout << "Quadrant 3" << endl;
	
	else if (x > 0 && y < 0)
		cout << "Quadrant 4" << endl;
	
	else if (x == 0 && y != 0)
		cout << "Lies on Y Axis" << endl;
	
	else if (y == 0 && x != 0)
		cout << "Lies on X Axis" << endl;
	
	else if (x == 0 && y == 0)
		cout << "Origin" << endl;

	else
		cout << "Invalid Input" << endl;	

}

void CompressedGasCylinder()
{
	char gasColor;
	cout << "Enter color of the cylinder: ";
	cin >> gasColor;

	switch (gasColor)
	{
		case 'O':
		case'o':
			cout << "ammonia" << endl;
			break;

		case 'B':
		case 'b':
			cout << "carbon dioxide" << endl;
			break;

		case 'Y':
		case 'y':
			cout << "hydrogen" << endl;
			break;

		case 'G':
		case 'g':
			cout << "oxygen" << endl;
			break;

	}

}

void SecondDegreeEquation()
{
	int a, b, c;
	cout << "Enter a, b, c: ";
	cin >> a >> b >> c;

	double discriminant = b * b - 4 * a * c;

	if (discriminant > 0)
	{
		double x1 = (-b + sqrt(discriminant)) / (2 * a);
		double x2 = (-b - sqrt(discriminant)) / (2 * a);
		cout << "X 1: " << x1 << endl;
		cout << "X 2: " << x2 << endl;
	}
	else if (discriminant == 0)
	{
		double X = -b / (2 * a);
		cout << "Roots are the same." << endl;
		cout << "X: " << X << endl;
	}
	else
		cout << "Roots are Imaginary number ." << endl;
}

void PiSeriesEquation ()
{
	int n;
	double pi = 0.0;
	int sign = 1;  

	cout << "Enter the number of terms to use in the approximation: ";
	cin >> n;

	for (int i = 0; i < n; i++) {

		//Term formula
		double term = 1.0 / (2 * i + 1);  
		pi += sign * term;
		sign *= -1; 
	}

	pi *= 4;  

	cout << "\nApproximation of Pi using " << n << " terms: " << pi << endl;
}

void MinMax()
{
	int n1, n2, n3, n4, n5;
	cout << "Enter five numbers: ";
	cin >> n1 >> n2 >> n3 >> n4 >> n5;

	int max = n1;
	int min = n1;

	if (n2 > max)
		max = n2;
	if (n3 > max)
		max = n3;
	if (n4 > max)
		max = n4;
	if (n5 > max)
		max = n5;

	if (n2 < min)
		min = n2;
	if (n3 < min)
		min = n3;
	if (n4 < min)
		min = n4;
	if (n5 < min)
		min = n5;

	cout << "Maximum number: " << max << endl;
	cout << "Minimum number: " << min << endl;

}

void MagicBox() {
	int size;
	cout << "Enter odd size (3, 5, 7...): ";
	cin >> size;

	if (size % 2 == 0) {
		cout << "Please enter an odd size.\n";
		return;
	}

	int** matrix = new int* [size + 1];
	for (int i = 0; i <= size; i++) 
		matrix[i] = new int[size + 1];
	

	int row = 1;
	int col = (size + 1) / 2;
	matrix[row][col] = 1;

	for (int num = 2; num <= size * size; num++) {
		if ((num - 1) % size == 0) {
			// go down 
			row++;
			if (row > size) row = 1; // wrap around
		}
		else {
			// go up and left
			row--;
			col--;
			if (row < 1) row = size;
			if (col < 1) col = size;
		}
		matrix[row][col] = num;
	}

	// print neatly
	cout << "\nMagic Box (" << size << "x" << size << "):\n\n";
	for (int i = 1; i <= size; i++) {
		for (int j = 1; j <= size; j++) {
			cout << matrix[i][j]<<"\t";
		}
		cout << endl;
	}

	for (int i = 0; i <= size; i++)
		delete[] matrix[i];
	delete[] matrix;
}