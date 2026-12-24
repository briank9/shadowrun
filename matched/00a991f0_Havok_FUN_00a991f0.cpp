// STATUS: MATCH
// FUNCTION: 00a991f0
// FLAGS: /O2 /Gy /EHs-c- /MT
extern char g_info[];
struct Any { int pad0; int pad1; Any(void* p, void* info); float* real(int idx); bool* flag(int idx); };
void __cdecl Conv(void* src, void* dst) {
    Any b(dst, g_info); Any a(src, g_info);
    bool v = *a.real(0) != 0.0f; *b.flag(0) = v;
}
