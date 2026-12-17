// STATUS: 16.1% factory arg read via eax before pushes in original; ours reads src after pushes; WS assign order
extern void* g_heap_11e86d8;
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct WS {
    char* s;
    WS& operator=(const WS& o) {
        if (s != 0 && InterlockedDecrement((long*)(s - 4)) == 0) Mem_FreeOrRelease(s - 4, g_heap_11e86d8);
        s = o.s;
        if (s != 0) InterlockedIncrement((long*)(s - 4));
        return *this;
    }
};
struct Ent { float f; WS s; };
Ent* __stdcall Ent_Make(int tag);
// FUNCTION: 005ba7d0
void __stdcall FUN_005ba7d0(Ent* src, int unused) {
    Ent* d = Ent_Make((int)src);
    d->s = src->s;
    d->f = src->f;
}
