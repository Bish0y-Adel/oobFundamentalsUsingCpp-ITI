#include <iostream>
#include <cmath>

using namespace std;

class Point
{
	int x, y;
public:
	Point() { x = y = 0; }
	Point(int _x) { x = y = _x; }
	Point(int _x, int _y) { x = _x; y = _y; }
	void setX(int _x) { x = _x; }
	void setY(int _y) { y = _y; }
	int getX() { return x; }
	int getY() { return y; }
};



// Composition Recatange class 
class Rectangle
{
private:
	Point P1, p2;
	int length, width;
public:
	Rectangle(int _x1,int _y1,int _x2,int _y2):P1(_x1,_y1),p2(_x2,_y2)
	{
		length = abs(_x2 - _x1);
		width = abs(_y2 - _y1);
	}
	void setP1(int _x, int _y) 
	{ 
		P1.setX(_x); 
		P1.setY(_y); 
		length = abs(p2.getX() - _x);
		width = abs(p2.getY() - _y);
	}
	void setP2(int _x, int _y) 
	{ 
		p2.setX(_x); 
		p2.setY(_y); 
		length = abs(_x - P1.getX());
		width = abs(_y - P1.getY());
	}
	Point getP1() { return P1; }
	Point getP2() { return p2; }
	int Area() { return length * width; }
	

};

// Aggregation Circle class
class Circle
{
private:
	Point* P1;
	Point* P2;
	float radius = 0;
	

public:
	Circle() 
	{
		P1 = P2 = NULL;
		radius = 0;
	}
	Circle(Point* Center, Point* Edge) 
	{
		P1 = Center;
		P2 = Edge;

		if (P1 != NULL && P2 != NULL)
			radius = sqrt(pow((P1->getX() - P2->getX()), 2) + pow((P1->getY() - P2->getY()), 2));
	}

	void setCenter(Point* Center) 
	{ 
		P1 = Center;
		if (P1 != NULL && P2 != NULL)
			radius = sqrt(pow((P1->getX() - P2->getX()), 2) + pow((P1->getY() - P2->getY()), 2));
	}

	void setEdge(Point* Edge) 
	{ 
		P2 = Edge; 
		if (P1 != NULL && P2 != NULL)
			radius = sqrt(pow((P1->getX() - P2->getX()), 2) + pow((P1->getY() - P2->getY()), 2));

	}
	float getRadius() { return radius; }
	
	float Area() 
	{ 
		return 3.14 * radius * radius; 
	}
};




int main()
{

	Rectangle rect(1, 2, 5, 6);
	cout << "Rectangle Area: " << rect.Area() << endl;
	Point c1(3, 4);
	Point e1(6, 4);
	Circle circle(&c1, &e1);
	cout << "Circle Area: " << circle.Area() << endl;
	Point c2(5, 6);
	Point e2(9, 6);
	circle.setCenter(&c2);
	circle.setEdge(&e2);
	cout << "Circle Area: " << circle.Area() << endl;




	return 0;
}