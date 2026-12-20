// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Entry {
    int id;
    int pad;
    int (__cdecl *cb)(int);
};
extern Entry* g_begin;
extern Entry* g_end;
void __cdecl Ipc_PostIntMessage(int code, int id);
// FUNCTION: 009cb750
int __cdecl Callback_LookupAndInvoke(int arg, int id, int* outRes) {
    *outRes = 0;
    Entry* p = g_begin;
    Entry* e = g_end;
    while (p != e) {
        if (p->id == id) break;
        ++p;
    }
    int* v = (p == e) ? 0 : &p->pad;
    if (v != 0) {
        int (__cdecl *cb)(int) = (int (__cdecl *)(int))v[1];
        if (!cb) return 1;
        int r = cb(arg);
        *outRes = r;
        return (r == 0) + 1;
    }
    Ipc_PostIntMessage(0x3fa, id);
    return 2;
}
