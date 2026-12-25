// STATUS: MATCH (gen_clusters: E03)
// DOES: [Math] Returns the result of a function of the math library for the given number.
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline expf(x) = (float)exp((double)x) -> call _CIexp.
#include <math.h>

// FUNCTION: 0049f880
float F_0049f880(float x) { return expf(x); }
