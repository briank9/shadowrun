// STATUS: MATCH (gen_clusters: G19)
// DOES: [Physics] Calls the system or library function _CIpow and returns the second argument.
// NAME: Havok_w__CIpow
// <math.h> inline float wrapper of a two-argument x87 intrinsic (_CIatan2/_CIpow/_CIfmod, all the same shape).
#include <math.h>

// FUNCTION: 00c1ed90
float F_00c1ed90(float x, float y) { return atan2f(x, y); }
