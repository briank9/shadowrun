// STATUS: 71.1% exact 97/97B insns under COMPILER 1310; 2 basic blocks swapped
// FUNCTION: 0x009cb6e0
// FLAGS: /O2 /Gy /Ob1
// COMPILER: 1310
struct Entry9cb {
    int id;
    int (*fn)(int);
    int extra;
};
extern Entry9cb* g_tbl_begin;
extern Entry9cb* g_tbl_end;
void __cdecl PostIntMsg(int code, int id);
int __cdecl Table_DispatchById(int arg, int id, int* outRes) {
    *outRes = 0;
    Entry9cb* it = g_tbl_begin;
    if (it != g_tbl_end) {
        do {
            if (it->id == id) break;
            it++;
        } while (it != g_tbl_end);
        if (it != g_tbl_end && &it->fn != 0) {
            int r = it->fn(arg);
            *outRes = r;
            return (r == 0) + 1;
        }
    }
    PostIntMsg(0x3fa, id);
    return 2;
}
