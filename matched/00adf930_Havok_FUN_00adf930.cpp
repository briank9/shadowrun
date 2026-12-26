// STATUS: MATCH (gen_clusters: E03)
// DOES: [Physics] Calls the system or library function _CIcos and returns the argument.
// NAME: Havok_w__CIcos
// float wrapper around the CRT x87 intrinsic: <math.h>'s inline cosf(x) = (float)cos((double)x) -> call _CIcos.
#include <math.h>

// FUNCTION: 00adf930
float F_00adf930(float x) { return cosf(x); }
