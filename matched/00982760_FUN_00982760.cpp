// STATUS: MATCH
#include <string.h>
#pragma intrinsic(memset)
struct Obj { char q[8]; short s; Obj* FUN_00982760(); };
// FUNCTION: 00982760
Obj* Obj::FUN_00982760() { memset(this, 0, 8); s = 0; return this; }
