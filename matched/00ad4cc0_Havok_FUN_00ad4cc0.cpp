// STATUS: MATCH
// FLAGS: /O2 /Gy
extern const double g_ad4cc0_d;

// FUNCTION: 00ad4cc0
void __cdecl Havok_FUN_00ad4cc0(float* p, char c) {
    *p = (float)(*p + g_ad4cc0_d);
    *(char*)p = c;
}
