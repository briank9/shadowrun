// STATUS: 24.8% partial: shutdown of global svc+inner; zero-reg (edi) pinning and 4-byte local not matched
// FLAGS: /O2 /Gy /EHsc
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
void* __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* DAT_011e86d8;
struct Svc { virtual ~Svc() {} };
struct Key { int a; int b; };
struct Inner {
    void Take(int* out, int k, void* p);
    void* m_0;
    void* m_4;
    int m_8;
    char crit[0x18];
};
extern Svc* g_svc_fb4;
extern Inner* g_inner_fb0;

// FUNCTION: 00619fd0
void Shutdown_619fd0() {
    int k;
    if (g_svc_fb4) delete g_svc_fb4;
    Inner* b = g_inner_fb0;
    g_svc_fb4 = 0;
    if (b) {
        DeleteCriticalSection(&b->crit);
        b->Take(&k, *(int*)b->m_4, b->m_4);
        Mem_FreeOrRelease(b->m_4, DAT_011e86d8);
    }
    g_inner_fb0 = 0;
}
