// STATUS: MATCH (gen_clusters: E03)
// DOES: [Math] Returns the result of a function of the math library for the given number.
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline sinf(x) = (float)sin((double)x) -> call _CIsin.
#include <math.h>

// FUNCTION: 006bac10
float F_006bac10(float x) { return sinf(x); }
