// FUNCTION: 0048c430
// FLAGS: /O2 /Gy /EHs-c-

extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" {
    __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
    __declspec(dllimport) unsigned int __cdecl strnlen(const char* s, unsigned int maxCount);
}

struct RefStr_48c430 {
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    static void* operator new(unsigned int, void* p) { return p; }
    static void operator delete(void*, void*) {}
    char* m_p;
    ~RefStr_48c430() {
        if (m_p && InterlockedDecrement((long*)m_p - 1) == 0)
            Mem_FreeOrRelease(m_p - 4, g_heap);
    }
};

extern RefStr_48c430* g_ref_48c430;
extern unsigned int g_len_48c430;
void __cdecl CreateRef_48c430(RefStr_48c430** out, const char* s);

void FUN_0048c430(const char* s) {
    if (g_ref_48c430) {
        delete g_ref_48c430;
    }
    g_ref_48c430 = 0;
    CreateRef_48c430(&g_ref_48c430, s);
    g_len_48c430 = strnlen(g_ref_48c430->m_p, 0x7fffffff);
}
