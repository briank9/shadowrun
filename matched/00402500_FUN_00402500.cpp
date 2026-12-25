// STATUS: MATCH (gen_clusters: H19)
// DOES: [Shared] Returns the given value without its sign.
// FLAGS: /O2 /Gy /EHsc
// x87 <math.h> fabsf (no /arch:SSE2): fabs into the arg slot and reload.
#include <math.h>

// FUNCTION: 00402500
float F_00402500(float x) { return fabsf(x); }
