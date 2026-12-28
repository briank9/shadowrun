// STATUS: MATCH
// FLAGS: /O1 /Oi /Oy- /Gy
// DOES: [UI] Calls the system or library function _CIsqrt and returns the argument.
#include <math.h>
// FUNCTION: 00ba2931
float __stdcall F(float x) { return (float)sqrt(x); }
