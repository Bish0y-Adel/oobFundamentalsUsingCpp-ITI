#include <iostream>  
using namespace std;

void Temperature();
void GrassCuttingTime();


int main() {
   
	GrassCuttingTime(); 
    
    return 0; 
}


void Temperature() 
{
    double depth;

    cout << "Enter depth of Earth in kilometer: ";
    cin >> depth;


    double celsius = 10 * depth + 20;
    double fahrenhait = 1.8 * celsius + 32;

    cout << "\nAt a depth of " << depth << " km:" << endl;
    cout << "Temp in Celsius = " << celsius << " C" << endl;
    cout << "Temp in Fahrenhait = " << fahrenhait << " F" << endl;
}

void GrassCuttingTime()
{
    double yardLength, yardWidth;   
    double houseLength, houseWidth; 

    cout << "\nEnter length and width of the yard in feet: ";
    cin >> yardLength >> yardWidth;

    cout << "\nEnter length and width of the House in feet: ";
    cin >> houseLength >> houseWidth;

    double yardArea = yardLength * yardWidth;
    double houseArea = houseLength * houseWidth;

    double grassArea = yardArea - houseArea;

    double timeSeconds = grassArea / 2;

    cout << "\nTotal grass area = " << grassArea << " square feet" << endl;
    cout << "/nTime required to cut the grass = " << timeSeconds << " seconds" << endl;

}