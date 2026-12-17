// STATUS: MATCH (gen_clusters: E03)
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline acosf(x) = (float)acos((double)x) -> call _CIacos.
#include <math.h>

// FUNCTION: 00547cf0
float F_00547cf0(float x) { return acosf(x); }
