// STATUS: 42.6% remove-from-ptr-array under CS; key volatile load (eax) and cnt form differ, 6 bytes long
__declspec(dllimport) void __stdcall EnterCS_X(void* cs);   // 0x198b27c
__declspec(dllimport) void __stdcall LeaveCS_X(void* cs);   // 0x198b278
typedef int (__cdecl *MoveFn)(void* d, unsigned dsz, const void* s, unsigned n);
extern MoveFn g_moveFn;          // [0x198b4f8]
extern void* g_cs;               // 0x1279088
extern void* g_heap;             // 0x11e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
struct PtrArr { int pad0; void** begin; void** end; };
struct Owner { char pad[0x30]; PtrArr arr; };
extern Owner* g_owner;           // [0x1279084]
// FUNCTION: 004f0280
void RemoveFromPtrArr(void* key) {
    PtrArr* a = &g_owner->arr;
    EnterCS_X(&g_cs);
    void** p = a->begin;
    if (p != a->end) {
        MoveFn mv = g_moveFn;
        do {
            if (*p == *(void* volatile*)&key) {
                void* ob = *p;
                int cnt = ((char*)a->end - (char*)(p + 1)) >> 2;
                if (cnt > 0) mv(p, cnt * 4, p + 1, cnt * 4);
                a->end = a->end - 1;
                Mem_FreeOrRelease(ob, g_heap);
            } else {
                ++p;
            }
        } while (p != a->end);
    }
    LeaveCS_X(&g_cs);
}
