#include "Maths/vector.h"
#include <stdexcept>
#include <iostream>

/****************************************************
* VECTOR INTERFACE FUNCTIONS
****************************************************/
double Vector2::lenSqr() const
{
	return x * x + y * y;
}

void Vector2::normalize()
{
	double l = len();
	if (l != 0)
	{
		x /= l;
		y /= l;
	}
}

double Vector2::at(unsigned int index) const
{
	switch (index) 
	{
	case 0:
		return x;
	case 1:
		return y;
	default:
		throw std::invalid_argument("Index must be one of the following: 0, 1");
	}
}

void Vector2::set(unsigned int index, double value)
{
	switch (index) 
	{
	case 0:
		x = value;
		break;
	case 1:
		y = value;
		break;
	default:
		// ignore
		break;
	}
}

void Vector2::print() const
{
	std::cout << x << ", " << y << std::endl;
}

bool Vector2::isFinite() const
{
	return std::isfinite(x) && std::isfinite(y);
}

void Vector2::override(Vector2 v)
{
	x = v.x;
	y = v.y;
}

/****************************************************
* NEGATION
****************************************************/
Vector2 Vector2::operator-()
{
	return Vector2(-x, -y);
}

/****************************************************
* VECTOR ADDITION
****************************************************/
Vector2& Vector2::operator+=(const Vector2& rhs)
{
	x += rhs.x;
	y += rhs.y;
	return *this;
}

Vector2& Vector2::operator-=(const Vector2& rhs)
{
	x -= rhs.x;
	y -= rhs.y;
	return *this;
}

Vector2 operator+(Vector2 lhs, const Vector2& rhs)
{
	lhs.x += rhs.x;
	lhs.y += rhs.y;
	return lhs;
}

Vector2 operator-(Vector2 lhs, const Vector2& rhs)
{
	lhs.x -= rhs.x;
	lhs.y -= rhs.y;
	return lhs;
}

/****************************************************
* MANIPULATION BY DOUBLE
****************************************************/
Vector2& Vector2::operator+=(const double& rhs)
{
	x += rhs;
	y += rhs;
	return *this;
}

Vector2 operator+(Vector2 lhs, const double& rhs)
{
	lhs.x += rhs;
	lhs.y += rhs;
	return lhs;
}

Vector2 operator+(double lhs, const Vector2& rhs)
{
	return Vector2(lhs + rhs.x, lhs + rhs.y);
}

Vector2& Vector2::operator-=(const double& rhs)
{
	x -= rhs;
	y -= rhs;
	return *this;
}

Vector2 operator-(Vector2 lhs, const double& rhs)
{
	lhs.x -= rhs;
	lhs.y -= rhs;
	return lhs;
}

Vector2 operator-(double lhs, const Vector2& rhs)
{
	return Vector2(lhs - rhs.x, lhs - rhs.y);
}

Vector2& Vector2::operator*=(const double& rhs)
{
	x *= rhs;
	y *= rhs;
	return *this;
}

Vector2 operator*(double lhs, const Vector2& rhs)
{
	return Vector2(rhs.x * lhs, rhs.y * lhs);
}

Vector2 operator*(Vector2 lhs, const double& rhs)
{
	return Vector2(lhs.x * rhs, lhs.y * rhs);
}

Vector2& Vector2::operator/=(const double& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	x /= rhs;
	y /= rhs;
	return *this;
}

Vector2 operator/(Vector2 lhs, const double& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	return Vector2(lhs.x / rhs, lhs.y / rhs);
}

/****************************************************
* DOT PRODUCT
****************************************************/
double operator*(Vector2 lhs, const Vector2& rhs)
{
	return lhs.x * rhs.x + lhs.y * rhs.y;
}

/****************************************************
* VECTOR EQUALITY
****************************************************/
bool operator==(const Vector2& lhs, const Vector2& rhs)
{
	return (lhs.x == rhs.x) && (lhs.y == rhs.y);
}

bool operator!=(const Vector2& lhs, const Vector2& rhs)
{
	return !(lhs == rhs);
}
