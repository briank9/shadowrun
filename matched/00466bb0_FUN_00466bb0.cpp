// STATUS: MATCH (gen_clusters: E03)
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline sqrtf(x) = (float)sqrt((double)x) -> call _CIsqrt.
#include <math.h>

// FUNCTION: 00466bb0
float F_00466bb0(float x) { return sqrtf(x); }
