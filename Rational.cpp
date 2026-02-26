// Rational.cpp
#include "Rational.h"
#include <iostream>
#include <cmath>
#include <sstream>
#include <numeric> // для std::gcd
#include <string>

using namespace std;

void Rational::Reduce() {
	if (b == 0) return;
	int common = std::gcd(a, b);
	a /= common;
	b /= common;
	if (b < 0) { a = -a; b = -b; } 
}

bool Rational::SetA(int value)
{
	a = value;
	return true;
}

bool Rational::SetB(int value)
{
	if (value != 0)
	{
		b = value;
		return true;
	}
	else
	{
		return false;

	}
}

bool Rational::Init(int x, int y)
{
	a = x;
	if (y != 0)
	{
		b = y;
		Reduce();
		return true;
	}
	else
	{
		b = 1;
		return false;
	}
}

void Rational::Read()
{
	int x, y;
	do {
		cout << "Input rational number value: " << endl;
		cout << " Numerator(x): "; cin >> x;
		cout << " Denominator(y): "; cin >> y;
	} while (!Init(x, y));
}

void Rational::Display() const {
	cout << endl;
	cout << "Rational numbber: " << toString() << endl;
}

const char* Rational::toString() const 
{ 
	static string s;
	stringstream sout;
	sout << a << "/" << b;
	s = sout.str();
	return s.c_str();
}

double Rational::value() const {
	return 1.0 * a / b;

}

Rational Rational::div(const Rational& r) const
{
	Rational res;
	res.Init(a * r.b + r.a * b, b * r.b);
	return res;
}

bool Rational::equal(const Rational& r) const
{
	return a == r.a && b == r.b;
}

bool Rational::great(const Rational& r) const {
	return a * r.b > r.a * b;
}

bool Rational::less(const Rational& r) const {
	return a * r.b < r.a * b;
}