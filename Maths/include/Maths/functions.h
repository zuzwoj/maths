#pragma once
#include "Maths/vector.h"

namespace maths
{
	double abs(double arg);
	double sgn(double arg);
	double lerp(double val1, double val2, double t);
	Vector3 lerp(Vector3 val1, Vector3 val2, double t);
}
