// STATUS: MATCH
struct Alloc7e0 { void Free(void* p, unsigned size, int tag); };
extern "C" __declspec(dllimport) Alloc7e0* __stdcall GetAlloc7e0(void* g);
extern void* g_alloc7e0;

struct Pool7e0 {
    void* data;
    int count;
    void Release();
};

// FUNCTION: 00bda7e0
void Pool7e0::Release()
{
    int n = count;
    if (n != 0) {
        void* d = data;
        Alloc7e0* a = GetAlloc7e0(g_alloc7e0);
        a->Free(d, n << 7, 0x15);
    }
}
