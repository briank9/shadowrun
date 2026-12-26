// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// DOES: [Havok] Sets the radius of the child shape of every shape key in the list to the square root of the product of the scale floats of two objects, as fixed point with 8 fraction bits.
// NOTE: the rounding is Havok's hkToIntFast, inline assembly in the original (fistp dword without fldcw); see docs/INLINE_ASM.md
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 00ac3a80
#include <math.h>
struct Child { char p0[0xc]; short m_radius; };
struct Container { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual Child* getChild(unsigned int key); };
struct Obj { char p0[0x10]; signed char m_off; float Get() const { return *(const float*)((const char*)this + m_off + 0x5c); } };
struct In { Container* m_c; Obj* m_a; Obj* m_b; unsigned short* m_keys; int m_n; const unsigned short& Key(int i) const { return m_keys[i]; } };
static __forceinline int hkToIntFast(float r)
{
    int i;
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}
void __cdecl Havok_FUN_00ac3a80(In* in) {
    for (int i = 0; i < in->m_n; i++) {
        const unsigned short* k = &in->m_keys[i]; Child* c = in->m_c->getChild(*k);
        float r = in->m_a->Get() * in->m_b->Get(); r = sqrtf(r); r = (float)(r * 256.0); c->m_radius = (short)hkToIntFast(r);
    }
}
