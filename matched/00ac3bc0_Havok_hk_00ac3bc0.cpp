// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Calls a function for all contacts of a body; for one that never moves it goes through all islands of the world.
// NAME: hkEntity_ForAllContactPoints
// FILLER: no-code knob: U(x) is a compiled-away use of x that raises its register priority
#include <intrin.h>
#define U(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Sub { char pad[0x2c]; int m2c; char pad2[8]; int m38; };
struct Obj { char pad[8]; Sub* m_sub; char pad2[0x9c]; unsigned char m_type; };
void hk_00ac3b00(void* arg);
// FUNCTION: 00ac3bc0
void hk_00ac3bc0(Obj* p, void* arg) {
    if (p->m_type != 7) { hk_00ac3b00(arg);  return; }
    Sub* s = p->m_sub;
    for (int i = 0; i < s->m2c; ++i) { U(p) U(p) U(p) hk_00ac3b00(arg); } // FILLER: see the header
    for (int i = 0; i < s->m38; ++i) { U(p) U(p) U(p) hk_00ac3b00(arg); } // FILLER: see the header
}
