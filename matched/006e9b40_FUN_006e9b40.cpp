// STATUS: MATCH (gen_clusters: E03)
// DOES: [Math] Returns the result of a function of the math library for the given number.
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline atanf(x) = (float)atan((double)x) -> call _CIatan.
#include <math.h>

// FUNCTION: 006e9b40
float F_006e9b40(float x) { return atanf(x); }
