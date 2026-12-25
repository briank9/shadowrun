// STATUS: MATCH (gen_clusters: E03)
// DOES: [Math] Returns the result of a function of the math library for the given number.
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline cosf(x) = (float)cos((double)x) -> call _CIcos.
#include <math.h>

// FUNCTION: 00466b70
float F_00466b70(float x) { return cosf(x); }
