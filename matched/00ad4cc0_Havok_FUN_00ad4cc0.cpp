// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Rounds a number in place and writes a mark in its lowest byte.
// NAME: hkJacobianHeader_SetTag_00ad4cc0
extern const double g_ad4cc0_d;

// FUNCTION: 00ad4cc0
void __cdecl Havok_FUN_00ad4cc0(float* p, char c) {
    *p = (float)(*p + g_ad4cc0_d);
    *(char*)p = c;
}
