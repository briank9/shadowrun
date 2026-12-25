// STATUS: MATCH (gen_clusters: E03)
// DOES: [Math] Returns the result of a function of the math library for the given number.
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline tanf(x) = (float)tan((double)x) -> call _CItan.
#include <math.h>

// FUNCTION: 0053d0d0
float F_0053d0d0(float x) { return tanf(x); }
