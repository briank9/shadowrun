// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// DOES: [Havok] Rounds a float to the nearest whole number with the FPU (an out-of-line copy of hkToIntFast).
// FLAGS: /O2 /Gy
// FUNCTION: 00a67200
int Havok_FUN_00a67200(float r) { int i; 
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}
