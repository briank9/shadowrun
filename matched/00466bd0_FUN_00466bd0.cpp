// STATUS: MATCH (gen_clusters: E03)
// DOES: [Math] Returns the square root of a number (calls the math library).
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline sqrtf(x) = (float)sqrt((double)x) -> call _CIsqrt.
#include <math.h>

// FUNCTION: 00466bd0
float F_00466bd0(float x) { return sqrtf(x); }
