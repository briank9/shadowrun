// STATUS: 71.1% new partial from NOFILE (COMPILER: 1310, do-while + (r==0)+1)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009cb6e0
typedef int (__cdecl *HandlerFn_9cb6e0)(int);
struct Entry_9cb6e0 {
    int id;
    HandlerFn_9cb6e0 fn;
    int pad8;
};
extern Entry_9cb6e0* g_begin_9cb6e0; // 0x195b034
extern Entry_9cb6e0* g_end_9cb6e0;   // 0x195b038
extern void __cdecl Ipc_PostIntMessage_98e7f0(int code, int id);

int __cdecl Table_DispatchById(int a1, int id, int* out) {
    *out = 0;
    Entry_9cb6e0* p = g_begin_9cb6e0;
    if (p != g_end_9cb6e0) {
        do {
            if (p->id == id)
                break;
            ++p;
        } while (p != g_end_9cb6e0);
        if (p != g_end_9cb6e0 && &p->fn != 0) {
            int r = p->fn(a1);
            *out = r;
            return (r == 0) + 1;
        }
    }
    Ipc_PostIntMessage_98e7f0(0x3fa, id);
    return 2;
}
