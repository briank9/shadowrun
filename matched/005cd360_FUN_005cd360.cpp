// STATUS: MATCH (gen_clusters: E03)
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline asinf(x) = (float)asin((double)x) -> call _CIasin.
#include <math.h>

// FUNCTION: 005cd360
float F_005cd360(float x) { return asinf(x); }
