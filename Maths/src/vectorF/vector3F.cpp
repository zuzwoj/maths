#include "Maths/vectorF.h"
#include <stdexcept>
#include <iostream>

/****************************************************
* VECTOR INTERFACE FUNCTIONS
****************************************************/
float Vector3F::lenSqr() const
{
	return x * x + y * y + z * z;
}

void Vector3F::normalize()
{
	float l = len();
	if (l != 0)
	{
		x /= l;
		y /= l;
		z /= l;
	}
}

float Vector3F::at(unsigned int index) const
{
	switch (index) 
	{
	case 0:
		return x;
	case 1:
		return y;
	case 2:
		return z;
	default:
		throw std::invalid_argument("Index must be one of the following: 0, 1, 2");
	}
}

void Vector3F::set(unsigned int index, float value)
{
	switch (index)
	{
	case 0:
		x = value;
		break;
	case 1:
		y = value;
		break;
	case 2:
		z = value;
		break;
	default:
		// ignore
		break;
	}
}

void Vector3F::print() const
{
	std::cout << x << ", " << y << ", " << z << std::endl;
}

bool Vector3F::isFinite() const
{
	return std::isfinite(x) && std::isfinite(y) && std::isfinite(z);
}

void Vector3F::override(Vector3F v)
{
	x = v.x;
	y = v.y;
	z = v.z;
}

Vector3F Vector3F::crossProduct(Vector3F rhs)
{
	return Vector3F(y * rhs.z - z * rhs.y, z * rhs.x - x * rhs.z, x * rhs.y - y * rhs.x);
}

/****************************************************
* NEGATION
****************************************************/
Vector3F Vector3F::operator-()
{
	return Vector3F(-x, -y, -z);
}

/****************************************************
* VECTOR ADDITION
****************************************************/
Vector3F& Vector3F::operator+=(const Vector3F& rhs)
{
	this->x += rhs.x;
	this->y += rhs.y;
	this->z += rhs.z;
	return *this;
}

Vector3F& Vector3F::operator-=(const Vector3F& rhs)
{
	this->x -= rhs.x;
	this->y -= rhs.y;
	this->z -= rhs.z;
	return *this;
}

Vector3F operator+(Vector3F lhs, const Vector3F& rhs)
{
	lhs.x += rhs.x;
	lhs.y += rhs.y;
	lhs.z += rhs.z;
	return lhs;
}

Vector3F operator-(Vector3F lhs, const Vector3F& rhs)
{
	lhs.x -= rhs.x;
	lhs.y -= rhs.y;
	lhs.z -= rhs.z;
	return lhs;
}

/****************************************************
* MANIPULATION BY FLOAT
****************************************************/
Vector3F& Vector3F::operator+=(const float& rhs)
{
	x += rhs;
	y += rhs;
	z += rhs;
	return *this;
}

Vector3F operator+(Vector3F lhs, const float& rhs)
{
	return Vector3F(lhs.x + rhs, lhs.y + rhs, lhs.z + rhs);
}

Vector3F operator+(float lhs, const Vector3F& rhs)
{
	return Vector3F(lhs + rhs.x, lhs + rhs.y, lhs + rhs.z);
}

Vector3F& Vector3F::operator-=(const float& rhs)
{
	x -= rhs;
	y -= rhs;
	z -= rhs;
	return *this;
}

Vector3F operator-(Vector3F lhs, const float& rhs)
{
	return Vector3F(lhs.x - rhs, lhs.y - rhs, lhs.z - rhs);
}

Vector3F operator-(float lhs, const Vector3F& rhs)
{
	return Vector3F(lhs - rhs.x, lhs - rhs.y, lhs - rhs.z);
}

Vector3F& Vector3F::operator*=(const float& rhs)
{
	x *= rhs;
	y *= rhs;
	z *= rhs;
	return *this;
}

Vector3F operator*(float lhs, const Vector3F& rhs)
{
	return Vector3F(rhs.x * lhs, rhs.y * lhs, rhs.z * lhs);
}

Vector3F operator*(Vector3F lhs, const float& rhs)
{
	return Vector3F(lhs.x * rhs, lhs.y * rhs, lhs.z * rhs);
}

Vector3F& Vector3F::operator/=(const float& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	x /= rhs;
	y /= rhs;
	z /= rhs;
	return *this;
}

Vector3F operator/(Vector3F lhs, const float& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	return Vector3F(lhs.x / rhs, lhs.y / rhs, lhs.z / rhs);
}

/****************************************************
* DOT PRODUCT
****************************************************/
float operator*(Vector3F lhs, const Vector3F& rhs)
{
	return lhs.x * rhs.x + lhs.y * rhs.y + lhs.z * rhs.z;
}

/****************************************************
* VECTOR EQUALITY
****************************************************/
bool operator==(const Vector3F& lhs, const Vector3F& rhs)
{
	return (lhs.x == rhs.x) && (lhs.y == rhs.y) && (lhs.z == rhs.z);
}

bool operator!=(const Vector3F& lhs, const Vector3F& rhs)
{
	return !(lhs == rhs);
}
