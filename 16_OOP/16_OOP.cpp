#include <iostream>
using namespace std;
#define PI 3.14

inline void Hello()
{
	cout << "Hello World!" << endl;
}
class Human
{
	string name;
	int age;
	int weight;
	//ctor+ TAB
	Human()//default constructor
	{
		this->name = "no name";
		this->age = 0;
		this->weight = 0;
	}
	Human(string name)
	{
		this->name = name;
		this->age = 0;
		this->weight = 0;
	}
	Human(string name, int age)
	{
		this->name = name;
		this->age = age;
		this->weight = 0;
	}
	Human(string name, int age, int weight)
	{
		this->name = name;
		this->age = age;
		this->weight = weight;
	}
};
int main()
{
	const float pi = 3.14;
	cout << Hello << endl;
    cout << "Hello World!" << endl;//Hello();
	cout << pi << endl;
	cout << 3.14;
}