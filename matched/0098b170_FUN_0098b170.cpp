// STATUS: MATCH
// Wwise (cl 13.10) ctor: memset of the first 24 bytes (xor ecx + edx-based stores) then one more zero field (sister 0098b150).
// COMPILER: 1310
// FLAGS: /O2 /Gy
#include <string.h>
struct S {
    int d[6];
    int f_18;
    S();
};
// FUNCTION: 0098b170
S::S() { memset(this, 0, 24); f_18 = 0; }
