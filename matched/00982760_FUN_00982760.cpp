// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 0 and 8 of the object to zero and returns the object.
#include <string.h>
#pragma intrinsic(memset)
struct Obj { char q[8]; short s; Obj* FUN_00982760(); };
// FUNCTION: 00982760
Obj* Obj::FUN_00982760() { memset(this, 0, 8); s = 0; return this; }
