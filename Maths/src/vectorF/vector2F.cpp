#include "Maths/vectorF.h"
#include <stdexcept>
#include <iostream>

/****************************************************
* VECTOR INTERFACE FUNCTIONS
****************************************************/
float Vector2F::lenSqr() const
{
	return x * x + y * y;
}

void Vector2F::normalize()
{
	float l = len();
	if (l != 0)
	{
		x /= l;
		y /= l;
	}
}

float Vector2F::at(unsigned int index) const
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

void Vector2F::set(unsigned int index, float value)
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

void Vector2F::print() const
{
	std::cout << x << ", " << y << std::endl;
}

bool Vector2F::isFinite() const
{
	return std::isfinite(x) && std::isfinite(y);
}

void Vector2F::override(Vector2F v)
{
	x = v.x;
	y = v.y;
}

/****************************************************
* NEGATION
****************************************************/
Vector2F Vector2F::operator-()
{
	return Vector2F(-x, -y);
}

/****************************************************
* VECTOR ADDITION
****************************************************/
Vector2F& Vector2F::operator+=(const Vector2F& rhs)
{
	x += rhs.x;
	y += rhs.y;
	return *this;
}

Vector2F& Vector2F::operator-=(const Vector2F& rhs)
{
	x -= rhs.x;
	y -= rhs.y;
	return *this;
}

Vector2F operator+(Vector2F lhs, const Vector2F& rhs)
{
	lhs.x += rhs.x;
	lhs.y += rhs.y;
	return lhs;
}

Vector2F operator-(Vector2F lhs, const Vector2F& rhs)
{
	lhs.x -= rhs.x;
	lhs.y -= rhs.y;
	return lhs;
}

/****************************************************
* MANIPULATION BY FLOAT
****************************************************/
Vector2F& Vector2F::operator+=(const float& rhs)
{
	x += rhs;
	y += rhs;
	return *this;
}

Vector2F operator+(Vector2F lhs, const float& rhs)
{
	lhs.x += rhs;
	lhs.y += rhs;
	return lhs;
}

Vector2F operator+(float lhs, const Vector2F& rhs)
{
	return Vector2F(lhs + rhs.x, lhs + rhs.y);
}

Vector2F& Vector2F::operator-=(const float& rhs)
{
	x -= rhs;
	y -= rhs;
	return *this;
}

Vector2F operator-(Vector2F lhs, const float& rhs)
{
	lhs.x -= rhs;
	lhs.y -= rhs;
	return lhs;
}

Vector2F operator-(float lhs, const Vector2F& rhs)
{
	return Vector2F(lhs - rhs.x, lhs - rhs.y);
}

Vector2F& Vector2F::operator*=(const float& rhs)
{
	x *= rhs;
	y *= rhs;
	return *this;
}

Vector2F operator*(float lhs, const Vector2F& rhs)
{
	return Vector2F(rhs.x * lhs, rhs.y * lhs);
}

Vector2F operator*(Vector2F lhs, const float& rhs)
{
	return Vector2F(lhs.x * rhs, lhs.y * rhs);
}

Vector2F& Vector2F::operator/=(const float& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	x /= rhs;
	y /= rhs;
	return *this;
}

Vector2F operator/(Vector2F lhs, const float& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	return Vector2F(lhs.x / rhs, lhs.y / rhs);
}

/****************************************************
* DOT PRODUCT
****************************************************/
float operator*(Vector2F lhs, const Vector2F& rhs)
{
	return lhs.x * rhs.x + lhs.y * rhs.y;
}

/****************************************************
* VECTOR EQUALITY
****************************************************/
bool operator==(const Vector2F& lhs, const Vector2F& rhs)
{
	return (lhs.x == rhs.x) && (lhs.y == rhs.y);
}

bool operator!=(const Vector2F& lhs, const Vector2F& rhs)
{
	return !(lhs == rhs);
}
