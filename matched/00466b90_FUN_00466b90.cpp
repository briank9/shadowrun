// STATUS: MATCH (gen_clusters: E03)
// DOES: [Math] Returns the result of a function of the math library for the given number.
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline sinf(x) = (float)sin((double)x) -> call _CIsin.
#include <math.h>

// FUNCTION: 00466b90
float F_00466b90(float x) { return sinf(x); }
