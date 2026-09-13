#include "Maths/vector.h"
#include <stdexcept>
#include <iostream>

/****************************************************
* VECTOR INTERFACE FUNCTIONS
****************************************************/
double Vector3::lenSqr() const
{
	return x * x + y * y + z * z;
}

void Vector3::normalize()
{
	double l = len();
	if (l != 0)
	{
		x /= l;
		y /= l;
		z /= l;
	}
}

double Vector3::at(unsigned int index) const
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

void Vector3::set(unsigned int index, double value)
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

void Vector3::print() const
{
	std::cout << x << ", " << y << ", " << z << std::endl;
}

bool Vector3::isFinite() const
{
	return std::isfinite(x) && std::isfinite(y) && std::isfinite(z);
}

void Vector3::override(Vector3 v)
{
	x = v.x;
	y = v.y;
	z = v.z;
}

Vector3 Vector3::crossProduct(Vector3 rhs)
{
	return Vector3(y * rhs.z - z * rhs.y, z * rhs.x - x * rhs.z, x * rhs.y - y * rhs.x);
}

/****************************************************
* NEGATION
****************************************************/
Vector3 Vector3::operator-()
{
	return Vector3(-x, -y, -z);
}

/****************************************************
* VECTOR ADDITION
****************************************************/
Vector3& Vector3::operator+=(const Vector3& rhs)
{
	this->x += rhs.x;
	this->y += rhs.y;
	this->z += rhs.z;
	return *this;
}

Vector3& Vector3::operator-=(const Vector3& rhs)
{
	this->x -= rhs.x;
	this->y -= rhs.y;
	this->z -= rhs.z;
	return *this;
}

Vector3 operator+(Vector3 lhs, const Vector3& rhs)
{
	lhs.x += rhs.x;
	lhs.y += rhs.y;
	lhs.z += rhs.z;
	return lhs;
}

Vector3 operator-(Vector3 lhs, const Vector3& rhs)
{
	lhs.x -= rhs.x;
	lhs.y -= rhs.y;
	lhs.z -= rhs.z;
	return lhs;
}

/****************************************************
* MANIPULATION BY DOUBLE
****************************************************/
Vector3& Vector3::operator+=(const double& rhs)
{
	x += rhs;
	y += rhs;
	z += rhs;
	return *this;
}

Vector3 operator+(Vector3 lhs, const double& rhs)
{
	return Vector3(lhs.x + rhs, lhs.y + rhs, lhs.z + rhs);
}

Vector3 operator+(double lhs, const Vector3& rhs)
{
	return Vector3(lhs + rhs.x, lhs + rhs.y, lhs + rhs.z);
}

Vector3& Vector3::operator-=(const double& rhs)
{
	x -= rhs;
	y -= rhs;
	z -= rhs;
	return *this;
}

Vector3 operator-(Vector3 lhs, const double& rhs)
{
	return Vector3(lhs.x - rhs, lhs.y - rhs, lhs.z - rhs);
}

Vector3 operator-(double lhs, const Vector3& rhs)
{
	return Vector3(lhs - rhs.x, lhs - rhs.y, lhs - rhs.z);
}

Vector3& Vector3::operator*=(const double& rhs)
{
	x *= rhs;
	y *= rhs;
	z *= rhs;
	return *this;
}

Vector3 operator*(double lhs, const Vector3& rhs)
{
	return Vector3(rhs.x * lhs, rhs.y * lhs, rhs.z * lhs);
}

Vector3 operator*(Vector3 lhs, const double& rhs)
{
	return Vector3(lhs.x * rhs, lhs.y * rhs, lhs.z * rhs);
}

Vector3& Vector3::operator/=(const double& rhs)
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

Vector3 operator/(Vector3 lhs, const double& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	return Vector3(lhs.x / rhs, lhs.y / rhs, lhs.z / rhs);
}

/****************************************************
* DOT PRODUCT
****************************************************/
double operator*(Vector3 lhs, const Vector3& rhs)
{
	return lhs.x * rhs.x + lhs.y * rhs.y + lhs.z * rhs.z;
}

/****************************************************
* VECTOR EQUALITY
****************************************************/
bool operator==(const Vector3& lhs, const Vector3& rhs)
{
	return (lhs.x == rhs.x) && (lhs.y == rhs.y) && (lhs.z == rhs.z);
}

bool operator!=(const Vector3& lhs, const Vector3& rhs)
{
	return !(lhs == rhs);
}
