// STATUS: MATCH (gen_clusters: H19)
// DOES: [Shared] Returns the given value without its sign.
// FLAGS: /O2 /Gy /EHsc
// x87 <math.h> fabsf (no /arch:SSE2): fabs into the arg slot and reload.
#include <math.h>

// FUNCTION: 0049f7d0
float F_0049f7d0(float x) { return fabsf(x); }
