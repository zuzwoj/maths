#include "Maths/vector.h"

double Vector::len() const
{
	return sqrt(lenSqr());
}
