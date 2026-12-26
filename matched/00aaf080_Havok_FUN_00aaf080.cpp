// STATUS: MATCH (gen_clusters: E03)
// DOES: [Physics] Calls the system or library function _CIsin and returns the argument.
// NAME: Havok_w__CIsin
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline sinf(x) = (float)sin((double)x) -> call _CIsin.
#include <math.h>

// FUNCTION: 00aaf080
float F_00aaf080(float x) { return sinf(x); }
