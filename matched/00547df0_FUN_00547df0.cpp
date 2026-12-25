// STATUS: MATCH
// DOES: [Math] Returns the angle whose cosine is the number at offset 4.
#include <math.h>
struct Obj { int pad_0; float f4; float FUN_00547df0(); };
// FUNCTION: 00547df0
float Obj::FUN_00547df0() { return (float)acos((double)f4); }
