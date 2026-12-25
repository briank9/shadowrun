// STATUS: MATCH
// DOES: [Scripts] Stores a float and a text under a name in a table.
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
void __stdcall FUN_005ba7d0(int tag, Ent* src) {
    Ent* d = Ent_Make(tag);
    d->f = src->f;
    d->s = src->s;
}
