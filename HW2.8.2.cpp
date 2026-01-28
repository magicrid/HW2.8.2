#include <iostream>
#include <numeric>

class Fraction
{
private:
	int numerator_;
	int denominator_;

public:
	Fraction(int numerator, int denominator)
	{
		int gcd = std::gcd(std::abs(numerator), std::abs(denominator));

		numerator_ = (numerator / gcd);
		denominator_ = (denominator / gcd);
	}

	Fraction operator + (Fraction other)
	{
		return Fraction(numerator_ * other.denominator_ + other.numerator_ * denominator_, denominator_ * other.denominator_);
	}

	Fraction operator - (Fraction other)
	{
		return Fraction(numerator_ * other.denominator_ - other.numerator_ * denominator_, denominator_ * other.denominator_);
	}

	Fraction operator * (Fraction other)
	{
		return Fraction(numerator_ * other.numerator_, denominator_ * other.denominator_);
	}

	Fraction operator / (Fraction other)
	{
		return Fraction(numerator_ * other.denominator_, denominator_ * other.numerator_);
	}
	
	Fraction operator -()
	{
		return Fraction(numerator_ = -numerator_, denominator_);
	}
	
	Fraction operator++()
	{
		return Fraction(numerator_ += denominator_, denominator_);
	}
	
	Fraction operator++(int)
	{
		Fraction tmpFraction = *this;
		++(*this);
		return tmpFraction;
	}
	
	Fraction operator--()
	{
		return Fraction(numerator_ -= denominator_, denominator_);
	}
	
	Fraction operator--(int)
	{
		Fraction tmpFraction = *this;
		--(*this);
		return tmpFraction;
	}
	
	friend std::ostream& operator<<(std::ostream& stream, const Fraction& other)
	{
		stream << other.numerator_ << '/' << other.denominator_;
		return stream;
	}
};

int main()
{
	setlocale(LC_ALL, "RU");

	int num1, den1, num2, den2;

	std::cout << "Введите числитель дроби 1: ";
	std::cin >> num1;

	std::cout << "Введите знаменатель дроби 1: ";
	std::cin >> den1;

	std::cout << "Введите числитель дроби 2: ";
	std::cin >> num2;

	std::cout << "Введите знаменатель дроби 2: ";
	std::cin >> den2;

	Fraction fraction1(num1, den1);
	Fraction fraction2(num2, den2);

	std::cout << fraction1 << " + " << fraction2 << " = " << (fraction1 + fraction2) << std::endl;
	std::cout << fraction1 << " - " << fraction2 << " = " << (fraction1 - fraction2) << std::endl;
	std::cout << fraction1 << " * " << fraction2 << " = " << (fraction1 * fraction2) << std::endl;
	std::cout << fraction1 << " / " << fraction2 << " = " << (fraction1 / fraction2) << std::endl;

	std::cout << "++" << fraction1 << " * " << fraction2 << " = " << (++fraction1 * fraction2) << std::endl;
	std::cout << "Значени дроби 1 = " << fraction1 << std::endl;

	std::cout << fraction1 << "--" << " * " << fraction2 << " = " << (fraction1-- * fraction2) << std::endl;
	std::cout << "Значени дроби 1 = " << fraction1 << std::endl;

	return EXIT_SUCCESS;
}