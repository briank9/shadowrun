// STATUS: 25.5% Wwise ratio under a critical section; pool base load and push order differ
// FLAGS: /O2 /Gy /EHsc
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

// FUNCTION: 009d91d0
bool Ratio9(unsigned int idx, int* out) {
    char* base = g_pool9;
    Ent9* e = (Ent9*)(base + idx * 80);
    EnterCriticalSection(e->lock);
    double r = (double)e->a * g_k9 / (double)e->b;
    *out = (int)r;
    LeaveCriticalSection(e->lock);
    return true;
}
