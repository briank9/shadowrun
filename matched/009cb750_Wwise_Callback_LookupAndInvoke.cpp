// STATUS: 74.8% exact 111B size, branch layout diff
// COMPILER: 1310
// FLAGS: /O2 /Gy
void __cdecl Ipc_PostIntMessage(int code, int id);
struct Val {
    int pad;
    int (__cdecl *cb)(int);
};
struct Entry {
    int id;
    Val val;
};
struct Map {
    int pad;
    Entry* begin;
    Entry* end;
};
extern Map g_map;

// FUNCTION: 009cb750
int __cdecl Callback_LookupAndInvoke(int p1, int id, int* outRes) {
    *outRes = 0;
    Entry* p = g_map.begin;
    Entry* e = g_map.end;
    while (p != e && p->id != id) {
        ++p;
    }
    Val* v = (p == e) ? 0 : &p->val;
    if (v) {
        if (!v->cb) {
            return 1;
        }
        int r = v->cb(p1);
        *outRes = r;
        return (r == 0) + 1;
    }
    Ipc_PostIntMessage(0x3fa, id);
    return 2;
}
