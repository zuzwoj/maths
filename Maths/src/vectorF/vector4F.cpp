#include "Maths/vectorF.h"
#include <stdexcept>
#include <iostream>

/****************************************************
* VECTOR INTERFACE FUNCTIONS
****************************************************/
float Vector4F::lenSqr() const
{
	return x * x + y * y + z * z + t * t;
}

void Vector4F::normalize()
{
	float l = len();
	if (l != 0)
	{
		x /= l;
		y /= l;
		z /= l;
		t /= l;
	}
}

float Vector4F::at(unsigned int index) const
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

void Vector4F::set(unsigned int index, float value)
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

void Vector4F::print() const
{
	std::cout << x << ", " << y << ", " << z << ", " << t << std::endl;
}

bool Vector4F::isFinite() const
{
	return std::isfinite(x) && std::isfinite(y) && std::isfinite(z) && std::isfinite(t);
}

void Vector4F::override(Vector4F v)
{
	x = v.x;
	y = v.y;
	z = v.z;
	t = v.t;
}

/****************************************************
* NEGATION
****************************************************/
Vector4F Vector4F::operator-()
{
	return Vector4F(-x, -y, -z, -t);
}

/****************************************************
* VECTOR ADDITION
****************************************************/
Vector4F& Vector4F::operator+=(const Vector4F& rhs)
{
	x += rhs.x;
	y += rhs.y;
	z += rhs.z;
	t += rhs.t;
	return *this;
}

Vector4F& Vector4F::operator-=(const Vector4F& rhs)
{
	x -= rhs.x;
	y -= rhs.y;
	z -= rhs.z;
	t -= rhs.t;
	return *this;
}

Vector4F operator+(Vector4F lhs, const Vector4F& rhs)
{
	lhs.x += rhs.x;
	lhs.y += rhs.y;
	lhs.z += rhs.z;
	lhs.t += rhs.t;
	return lhs;
}

Vector4F operator-(Vector4F lhs, const Vector4F& rhs)
{
	lhs.x -= rhs.x;
	lhs.y -= rhs.y;
	lhs.z -= rhs.z;
	lhs.t -= rhs.t;
	return lhs;
}

/****************************************************
* MANIPULATION BY FLOAT
****************************************************/
Vector4F& Vector4F::operator+=(const float& rhs)
{
	x += rhs;
	y += rhs;
	z += rhs;
	t += rhs;
	return *this;
}

Vector4F operator+(Vector4F lhs, const float& rhs)
{
	return Vector4F(lhs.x + rhs, lhs.y + rhs, lhs.z + rhs, lhs.t + rhs);
}

Vector4F operator+(float lhs, const Vector4F& rhs)
{
	return Vector4F(lhs + rhs.x, lhs + rhs.y, lhs + rhs.z, lhs + rhs.t);
}

Vector4F& Vector4F::operator-=(const float& rhs)
{
	x -= rhs;
	y -= rhs;
	z -= rhs;
	t -= rhs;
	return *this;
}

Vector4F operator-(Vector4F lhs, const float& rhs)
{
	return Vector4F(lhs.x - rhs, lhs.y - rhs, lhs.z - rhs, lhs.t - rhs);
}

Vector4F operator-(float lhs, const Vector4F& rhs)
{
	return Vector4F(lhs - rhs.x, lhs - rhs.y, lhs - rhs.z, lhs - rhs.t);
}

Vector4F& Vector4F::operator*=(const float& rhs)
{
	x *= rhs;
	y *= rhs;
	z *= rhs;
	t *= rhs;
	return *this;
}

Vector4F operator*(float lhs, const Vector4F& rhs)
{
	return Vector4F(rhs.x * lhs, rhs.y * lhs, rhs.z * lhs, rhs.t * lhs);
}

Vector4F operator*(Vector4F lhs, const float& rhs)
{
	return Vector4F(lhs.x * rhs, lhs.y * rhs, lhs.z * rhs, lhs.t * rhs);
}

Vector4F& Vector4F::operator/=(const float& rhs)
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

Vector4F operator/(Vector4F lhs, const float& rhs)
{
	if (rhs == 0)
	{
		throw std::invalid_argument("Cannot divide by 0.");
	}
	return Vector4F(lhs.x / rhs, lhs.y / rhs, lhs.z / rhs, lhs.t / rhs);
}

/****************************************************
* DOT PRODUCT
****************************************************/
float operator*(Vector4F lhs, const Vector4F& rhs)
{
	return lhs.x * rhs.x + lhs.y * rhs.y + lhs.z * rhs.z + lhs.t * rhs.t;
}

/****************************************************
* VECTOR EQUALITY
****************************************************/
bool operator==(const Vector4F& lhs, const Vector4F& rhs)
{
	return (lhs.x == rhs.x) && (lhs.y == rhs.y) && (lhs.z == rhs.z) && (lhs.t == rhs.t);
}

bool operator!=(const Vector4F& lhs, const Vector4F& rhs)
{
	return !(lhs == rhs);
}
