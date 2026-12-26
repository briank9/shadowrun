// STATUS: MATCH with Havok's float to int rounding as inline assembly (cl only gives a 64-bit fistp, the original has fistp dword)
// DOES: [Havok] Finds the smallest step (in 0.01 steps up to 1.1) that the FPU rounds to a value other than 0; 1.0 if there is none.
// FLAGS: /O2 /Gy
__forceinline int hkToIntFast(float r) { int i; 
    // INLINE ASM: Havok rounding
    __asm {
        fld r
        fistp i
    }
    return i;
}
// FUNCTION: 00a65610
float FindFirstRoundedStep()
{
    for (float x = 0.0f; x < 1.1f; x += 0.01f) {
        if (hkToIntFast(x) != 0) return x;
    }
    return 1.0f;
}
