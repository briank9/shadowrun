// STATUS: MATCH (gen_clusters: G19)
// DOES: [Math] Returns the result of a function of the math library for the two given numbers.
// <math.h> inline float wrapper of a two-argument x87 intrinsic (_CIatan2/_CIpow/_CIfmod, all the same shape).
#include <math.h>

// FUNCTION: 005aedc0
float F_005aedc0(float x, float y) { return atan2f(x, y); }
