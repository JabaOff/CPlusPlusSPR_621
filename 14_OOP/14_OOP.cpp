#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

class Point
{
	double x, y, z;

public:
	Point() : x(0), y(0), z(0) {}
	Point(double x, double y, double z) : x(x), y(y), z(z) {}

	void input()
	{
		cout << "x: "; cin >> x;
		cout << "y: "; cin >> y;
		cout << "z: "; cin >> z;
	}
	void Output() const
	{
		cout << "(" << fixed << setprecision(2) << x << ", " << y << ", " << z << ")"<< endl;
	}
	double GetX() const { return x; }
	double GetY() const { return y; }
	double GetZ() const { return z; }

	void SetX(double x) { this->x = x; }
	void SetY(double y) { this->y = y; }
	void SetZ(double z) { this->z = z; }

	void Save(const char* file) const
	{
		ofstream f(file);
		if (!f)
		{
			cout << "File eror!" << endl;
			return;
		}
		f << x << " " << y << " " << z << endl;
		f.close();
	}

	void Load(const char* file)
	{
		ifstream f(file);
		if (!f)
		{
			cout << "File eror!" << endl;
			return;
		}
		f >> x >> y >> z;
		f.close();
	}
};

int main()
{
	Point p1;
	p1.input();
	cout << "p1 = ";
	p1.Output();

	Point p2(1.5, 2.5, 3.5);
	cout << "p2 = ";
	p2.Output();

	p2.SetX(10.0);
	cout << "After SetX(10.0): ";
	p2.Output();

	cout << "GetX=" << p2.GetX() << " GetY=" << p2.GetY() << " GetZ=" << p2.GetZ() << endl;

	p1.Save("point.dat");

	Point p3;
	p3.Load("point.dat");
	cout << "Loaded p3 = ";
	p3.Output();

	return 0;

}