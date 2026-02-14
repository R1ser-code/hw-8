#include <iostream>

int main()
{
	int x;
	short o;
	long i;
	long long u;
	float y;
	double t;
	long double r;
	bool e;
	std::cout << "int: " << &x << " " << sizeof(x) << std::endl;
	std::cout << "short: " << &o << " " << sizeof(o) << std::endl;
	std::cout << "long: " << &i << " " << sizeof(i) << std::endl;
	std::cout << "long long: " << &u << " " << sizeof(u) << std::endl;
	std::cout << "float: " << &y << " " << sizeof(y) << std::endl;
	std::cout << "double: " << &t << " " << sizeof(t) << std::endl;
	std::cout << "long double: " << &r << " " << sizeof(r) << std::endl;
	std::cout << "bool: " << &e << " " << sizeof(e) << std::endl;

	return 0;
}