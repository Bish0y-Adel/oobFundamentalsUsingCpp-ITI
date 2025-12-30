#include <iostream>
using namespace std;




class Shape
{
protected:
	int dim1, dim2;
public:
	Shape() { dim1 = dim2 = 0; }
	Shape(int x) { dim1 = dim2 = x; }
	Shape(int x, int y) { dim1 = x; dim2 = y; }

	void setD1(int x) { dim1 = x; }
	void setD2(int y) { dim2 = y; }

	int getD1() { return dim1; }
	int getD2() { return dim2; }

	virtual double Area() = 0;

};

class Circle :public Shape
{
private:
	int radius;
public:
	Circle() {}
	Circle(int r) :Shape(r) {};

	double Area() { return 3.14 * dim1 * dim1; }

};

class Rectangle :public Shape
{
public:
	Rectangle() {};
	Rectangle(int x, int y) :Shape(x, y) {};
	double Area() { return dim1 * dim2; }
private:

};

class Square :public Rectangle
{
public:
	Square() {};
	Square(int x) :Rectangle(x, x) {};
};




class Geoshape
{
protected:
	Shape** ptr;
	int s;
public:

	Geoshape(Shape** arr, int size)
	{
		s = size;
		ptr = new Shape * [s];
		for (size_t i = 0; i < s; i++)
			ptr[i] = arr[i];
	}



	void PrintShapesArea()
	{
		for (size_t i = 0; i < s; i++)
			cout << "shape number " << i + 1 << " Area= " << ptr[i]->Area() << endl;

	}


};

int main()
{

	Circle c(7);
	Rectangle r(20, 5);
	Square s(5);

	int size = 3;

	Shape* arr[3] = { &c,&r,&s };




	Geoshape g(arr, 3);


	g.PrintShapesArea();



	return 0;
}