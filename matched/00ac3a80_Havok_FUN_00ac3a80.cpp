// STATUS: 60.3% (everything but the float to int rounding and two swapped stack slots, see NOTE)
// NOTE: the original rounds with Havok's inline assembly hkToIntFast (fld, fistp dword); the helper RI adds the magic number 12582912 instead, which gives the same low 16 bits.
// DOES: [Havok] Sets the radius of the child shape of every shape key in the list to the square root of the product of the scale floats of two objects, as fixed point with 8 fraction bits.
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 00ac3a80
#include <math.h>
struct Child { char p0[0xc]; short m_radius; };
struct Container { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual Child* getChild(unsigned int key); };
struct Obj { char p0[0x10]; signed char m_off; float Get() const { return *(const float*)((const char*)this + m_off + 0x5c); } };
struct In { Container* m_c; Obj* m_a; Obj* m_b; unsigned short* m_keys; int m_n; const unsigned short& Key(int i) const { return m_keys[i]; } };
static __forceinline float Mul(const Obj* a, const Obj* b) { return a->Get() * b->Get(); }
static __forceinline float Sq(float x) { return sqrtf(x); }
union UU { float f; int i; short s; };
static __forceinline int RI(float r) { UU u; u.f = r + 12582912.0f; return u.i; }
void __cdecl Havok_FUN_00ac3a80(In* in) {
    for (int i = 0; i < in->m_n; i++) {
        const unsigned short* k = &in->m_keys[i]; Child* c = in->m_c->getChild(*k);
        float r = in->m_a->Get() * in->m_b->Get(); r = sqrtf(r); r = (float)(r * 256.0); c->m_radius = (short)RI(r);
    }
}
