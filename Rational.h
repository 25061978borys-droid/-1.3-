#pragma once


// Rational.h
class Rational
{
private:
	int a; // чисельник
	int b; // знаменик
	void Reduce(); // скорочення дробу

public:
	int GetA() const { return a; }
	int GetB() const { return b; }

	bool SetA(int value);
	bool SetB(int value);

	bool Init(int x, int y);
	void Read();
	void Display() const;

	const char*  toString() const;

	double value() const;
	Rational div(const Rational& r) const;

	// Порівняння
	bool equal(const Rational& r) const;
	bool great(const Rational& r) const;
	bool less(const Rational& r) const;
};

