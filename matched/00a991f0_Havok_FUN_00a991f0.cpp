// STATUS: MATCH
// FUNCTION: 00a991f0
// FLAGS: /O2 /Gy /EHs-c- /MT
// DOES: [Reflection] For loading older Havok files, class hkbBlenderGenerator: turns a number into a yes/no value (yes when it is not 0).
// NAME: hkVersion_BlenderGenerator_FloatToBool
extern char g_info[];
struct Any { int pad0; int pad1; Any(void* p, void* info); float* real(int idx); bool* flag(int idx); };
void __cdecl Conv(void* src, void* dst) {
    Any b(dst, g_info); Any a(src, g_info);
    bool v = *a.real(0) != 0.0f; *b.flag(0) = v;
}
