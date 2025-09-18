#include "laptop.h"
#include <iostream>
using namespace std;


laptop::laptop(const char* mod, const char* col, double pr)
{
	model = new char[strlen(mod) + 1];
	strcpy_s(model, strlen(mod) + 1, mod);
	color = new char[strlen(col) + 1];
	strcpy_s(color, strlen(col) + 1, col);
	price = pr;
}

void laptop::Print()
{
	cout << "model:" << model << "\tcolor:" << color << "\tprice:" << price << endl;
}

laptop::~laptop()
{
	delete[] model;
	delete[] color;
}
