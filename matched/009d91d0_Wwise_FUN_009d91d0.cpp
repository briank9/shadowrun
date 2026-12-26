// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009d91d0
// STATUS: MATCH
// DOES: [Audio] Works out how full a memory pool is, from its used and its total size, under the lock.
// NAME: AK_MemoryMgr_GetUsedPercent_009d91d0
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern char* g_pool9;
extern float g_k9;
struct Ent9 {
    unsigned int b;
    unsigned int a;
    char pad_8[0x1c];
    char lock[0x10];
};
int Ratio9(unsigned int idx, int* out) {
    char* base = g_pool9;
    Ent9* e = (Ent9*)(base + idx * 80);
    EnterCriticalSection(e->lock);
    float x = (float)e->a * g_k9;
    *out = (int)(x / (float)e->b);
    LeaveCriticalSection(e->lock);
    return 1;
}
