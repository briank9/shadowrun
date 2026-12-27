// FLAGS: /O2 /Gy
// STATUS: MATCH, with the approved Havok rounding helper (docs/INLINE_ASM.md)
// DOES: [Havok] Rounds a float to the nearest whole number with the FPU and subtracts 1 (lower grid cell of a box side)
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
// FUNCTION: 00aef670
int Float_RoundMinus1(float f) { return hkToIntFast(f) - 1; }
