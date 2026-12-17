// STATUS: MATCH (gen_clusters: E03)
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline sinf(x) = (float)sin((double)x) -> call _CIsin.
#include <math.h>

// FUNCTION: 007d1110
float F_007d1110(float x) { return sinf(x); }
