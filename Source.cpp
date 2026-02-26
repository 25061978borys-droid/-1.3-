// Source.cpp
#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include "Rational.h"

using namespace std;

int main()
{
	Rational c1, c2;

	cout << "Input first rational number:" << endl;
	c1.Read();
	c1.Display();
	cout << "Value: " << c1.value() << endl;

	cout << "Input second rational number:" << endl;
	c2.Read();
	c2.Display();
	cout << "Value: " << c2.value() << endl;

	// Ділення
	Rational result = c1.div(c2);
	cout << "\n Division result(c1 / c2): " << result.toString() << endl;

	// Порівняння
	cout << "\n Comparison: " << endl;
	if (c1.equal(c2))
		cout << " c1 is equal to c2" << endl;
	else if (c1.great(c2))
		cout << " c1 is greater than c2" << endl;
	else
		cout << " c1 is less than c2" << endl;

	system("pause"); // Щоб консоль не закривалась відразу після виконання програми
	return 0;
}