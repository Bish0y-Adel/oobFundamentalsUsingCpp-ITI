#include<iostream>

using namespace std;
class Box
{
	int l, b, h;
public:
	// Box();
	Box()
	{
		l = b = h = 0;
	}
	// Box(int,int,int);
	Box(int _l, int _b, int _h)
	{
		l = _l;
		b = _b;
		h = _h;
	}
	// Box(Box);
	Box(Box& B2)
	{
		l = B2.l;
		b = B2.b;
		h = B2.h;
	}
	int getLength() { return l; }
	int getBreadth() { return b; }
	int getHeight() { return h; }
	long long CalculateVolume() { return l * b * h; }

	bool operator<(const Box& other) const
	{
		if (l < other.l)
			return true;
		if (l == other.l && b < other.b)
			return true;
		if (l == other.l && b == other.b && h < other.h)
			return true;

		return false;
	}


	friend ostream& operator<<(ostream& out, const Box& B);


};
ostream& operator<<(ostream& out, const Box& B) {
	out << B.l << " " << B.b << " " << B.h;
	return out;
}
//Implement the class Box  
//l,b,h are integers representing the dimensions of the box

// The class should have the following functions : 

// Constructors: 
// Box();
// Box(int,int,int);
// Box(Box);


// int getLength(); // Return box's length
// int getBreadth (); // Return box's breadth
// int getHeight ();  //Return box's height
// long long CalculateVolume(); // Return the volume of the box

//Overload operator < as specified
//bool operator<(Box& b)

//Overload operator << as specified
//ostream& operator<<(ostream& out, Box& B)


void check2()
{
	int n;
	cin >> n;
	Box temp;
	for (int i = 0; i < n; i++)
	{
		int type;
		cin >> type;
		if (type == 1)
		{
			cout << temp << endl;
		}
		if (type == 2)
		{
			int l, b, h;
			cin >> l >> b >> h;
			Box NewBox(l, b, h);
			temp = NewBox;
			cout << temp << endl;
		}
		if (type == 3)
		{
			int l, b, h;
			cin >> l >> b >> h;
			Box NewBox(l, b, h);
			if (NewBox < temp)
			{
				cout << "Lesser\n";
			}
			else
			{
				cout << "Greater\n";
			}
		}
		if (type == 4)
		{
			cout << temp.CalculateVolume() << endl;
		}
		if (type == 5)
		{
			Box NewBox(temp);
			cout << NewBox << endl;
		}

	}
}

int main()
{
	check2();
}