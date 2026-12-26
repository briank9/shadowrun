// STATUS: MATCH (extern char g_fca2e4[] + (unsigned short)((signed char)(v & 0x10)) >> 4)
// FUNCTION: 0x00a99260
// FLAGS: /O2 /Gy /EHs-c- /MT
// DOES: [Reflection] For loading older Havok files, class hkbBlendingTransition: takes bit 4 of the old flags as the new flags.
// NAME: hkVersion_BlendingTransition_Flags
extern char g_fca2e4[];
struct hkObjA9 {
    int pad0;
    int pad1;
    hkObjA9(void* p, void* info);
    unsigned short* get(int idx);
};
void __cdecl Havok_FUN_00a99260(void* src, void* dst) {
    hkObjA9 b(dst, g_fca2e4);
    hkObjA9 a(src, g_fca2e4);
    unsigned short v = *a.get(0);
    *b.get(0) = (unsigned short)((signed char)(v & 0x10)) >> 4;
}
