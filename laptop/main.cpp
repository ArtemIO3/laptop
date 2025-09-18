#include <iostream>
#include "laptop.h"
using namespace std; 

int main()
{
	laptop obj1("HP","blue",2000);
	obj1.Print();
	laptop obj2("Apple", "gray", 10000);
	obj2.Print();
	laptop obj3("lenovo", "yllow",3000);
	obj3.Print();
}
