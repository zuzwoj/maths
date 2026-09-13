#include "Maths/vector.h"
#include <stdexcept>
#include <iostream>

/****************************************************
* VECTOR INTERFACE FUNCTIONS
****************************************************/
double Vector4::lenSqr() const
{
	return x * x + y * y + z * z + t * t;
}

void Vector4::normalize()
{
	double l = len();
	if (l != 0)
	{
		x /= l;
		y /= l;
		z /= l;
		t /= l;
	}
}

double Vector4::at(unsigned int index) const
{
	switch (index) 
	{
	case 0:
		return x;
	case 1:
		return y;
	case 2:
		return z;
	case 3:
		return t;
	default:
		throw std::invalid_argument("Index must be one of the following: 0, 1, 2, 3");
	}
}

void Vector4::set(unsigned int index, double value)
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
	case 3:
		t = value;
		break;
	default:
		// ignore
		break;
	}
}

void Vector4::print() const
{
	std::cout << x << ", " << y << ", " << z << ", " << t << std::endl;
}

bool Vector4::isFinite() const
{
	return std::isfinite(x) && std::isfinite(y) && std::isfinite(z) && std::isfinite(t);
}

void Vector4::override(Vector4 v)
{
	x = v.x;
	y = v.y;
	z = v.z;
	t = v.t;
}

/****************************************************
* NEGATION
****************************************************/
Vector4 Vector4::operator-()
{
	return Vector4(-x, -y, -z, -t);
}

/****************************************************
* VECTOR ADDITION
****************************************************/
Vector4& Vector4::operator+=(const Vector4& rhs)
{
	x += rhs.x;
	y += rhs.y;
	z += rhs.z;
	t += rhs.t;
	return *this;
}

Vector4& Vector4::operator-=(const Vector4& rhs)
{
	x -= rhs.x;
	y -= rhs.y;
	z -= rhs.z;
	t -= rhs.t;
	return *this;
}

Vector4 operator+(Vector4 lhs, const Vector4& rhs)
{
	lhs.x += rhs.x;
	lhs.y += rhs.y;
	lhs.z += rhs.z;
	lhs.t += rhs.t;
	return lhs;
}

Vector4 operator-(Vector4 lhs, const Vector4& rhs)
{
	lhs.x -= rhs.x;
	lhs.y -= rhs.y;
	lhs.z -= rhs.z;
	lhs.t -= rhs.t;
	return lhs;
}

/****************************************************
* MANIPULATION BY DOUBLE
****************************************************/
Vector4& Vector4::operator+=(const double& rhs)
{
	x += rhs;
	y += rhs;
	z += rhs;
	t += rhs;
	return *this;
}

Vector4 operator+(Vector4 lhs, const double& rhs)
{
	return Vector4(lhs.x + rhs, lhs.y + rhs, lhs.z + rhs, lhs.t + rhs);
}

Vector4 operator+(double lhs, const Vector4& rhs)
{
	return Vector4(lhs + rhs.x, lhs + rhs.y, lhs + rhs.z, lhs + rhs.t);
}

Vector4& Vector4::operator-=(const double& rhs)
{
	x -= rhs;
	y -= rhs;
	z -= rhs;
	t -= rhs;
	return *this;
}

Vector4 operator-(Vector4 lhs, const double& rhs)
{
	return Vector4(lhs.x - rhs, lhs.y - rhs, lhs.z - rhs, lhs.t - rhs);
}

Vector4 operator-(double lhs, const Vector4& rhs)
{
	return Vector4(lhs - rhs.x, lhs - rhs.y, lhs - rhs.z, lhs - rhs.t);
}

Vector4& Vector4::operator*=(const double& rhs)
{
	x *= rhs;
	y *= rhs;
	z *= rhs;
	t *= rhs;
	return *this;
}

Vector4 operator*(double lhs, const Vector4& rhs)
{
	return Vector4(rhs.x * lhs, rhs.y * lhs, rhs.z * lhs, rhs.t * lhs);
}

Vector4 operator*(Vector4 lhs, const double& rhs)
{
	return Vector4(lhs.x * rhs, lhs.y * rhs, lhs.z * rhs, lhs.t * rhs);
}

Vector4& Vector4::operator/=(const double& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	x /= rhs;
	y /= rhs;
	z /= rhs;
	t /= rhs;
	return *this;
}

Vector4 operator/(Vector4 lhs, const double& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	return Vector4(lhs.x / rhs, lhs.y / rhs, lhs.z / rhs, lhs.t / rhs);
}

/****************************************************
* DOT PRODUCT
****************************************************/
double operator*(Vector4 lhs, const Vector4& rhs)
{
	return lhs.x * rhs.x + lhs.y * rhs.y + lhs.z * rhs.z + lhs.t * rhs.t;
}

/****************************************************
* VECTOR EQUALITY
****************************************************/
bool operator==(const Vector4& lhs, const Vector4& rhs)
{
	return (lhs.x == rhs.x) && (lhs.y == rhs.y) && (lhs.z == rhs.z) && (lhs.t == rhs.t);
}

bool operator!=(const Vector4& lhs, const Vector4& rhs)
{
	return !(lhs == rhs);
}
