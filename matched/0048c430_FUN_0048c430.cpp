// STATUS: MATCH
// DOES: [Core] Replaces a global reference counted string by a new one made from the text and stores its length.
// FLAGS: /O2 /Gy /EHsc /MD
// FUNCTION: 0048c430
extern void* g_heap; // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x466680
extern "C" { __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p) throw(); __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxCount) throw(); }
struct Str {
    char* m_p;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void Release(char* s) { if (s && InterlockedDecrement((long*)s - 1) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
    __forceinline const char* C() const { return m_p; }
    __forceinline ~Str() { if (m_p && InterlockedDecrement((long*)m_p - 1) == 0) Mem_FreeOrRelease(m_p - 4, g_heap); }
};
extern Str* g_str; // 0x127668c
extern unsigned int g_len; // 0x1276690
void __cdecl CreateStr(Str** out, const char* s) throw(); // 0x48b620
static __forceinline void Del(Str*& r) { delete r; r = 0; }
void __cdecl SetText(const char* s) {
    Del(g_str);
    CreateStr(&g_str, s);
    g_len = strnlen(g_str->C(), 0x7fffffff);
}
