// STATUS: MATCH (gen_clusters: E03)
// DOES: [Math] Returns the result of a function of the math library for the given number.
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline acosf(x) = (float)acos((double)x) -> call _CIacos.
#include <math.h>

// FUNCTION: 00546b90
float F_00546b90(float x) { return acosf(x); }
