#include "Maths/functions.h"

namespace maths
{
	double abs(double arg)
	{
		return arg > 0 ? arg : -arg;
	}

	double sgn(double arg) 
	{
		return arg ? arg / abs(arg) : 0.0;
	}

	double lerp(double val1, double val2, double t)
	{
		return val1 + (val2 - val1) * t;
	}

	Vector3 lerp(Vector3 val1, Vector3 val2, double t)
	{
		return val1 + (val2 - val1) * t;
	}
}
