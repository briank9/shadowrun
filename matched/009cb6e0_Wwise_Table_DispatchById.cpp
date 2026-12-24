// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Finds a function by id in a global table, calls it, and posts a message if the id is unknown.
struct Fn { int (*fn)(int); int extra; };
struct Entry9cb { int id; Fn item; };
struct Arr9cb { Entry9cb* m_pItems; Entry9cb* m_pEnd;
    __forceinline Fn* Exists(int key) const { Entry9cb* it = m_pItems; Entry9cb* e = m_pEnd; while (it != e) { if (it->id == key) break; ++it; } return (it != m_pEnd) ? &it->item : 0; } };
extern Arr9cb g_tbl;
void __cdecl PostIntMsg(int code, int id);
// FUNCTION: 009cb6e0
int __cdecl Table_DispatchById(int arg, int id, int* outRes) {
    *outRes = 0;
    Fn* p = g_tbl.Exists(id);
    if (!p) {
        PostIntMsg(0x3fa, id);
        return 2;
    }
    int r = p->fn(arg);
    *outRes = r;
    return (r == 0) + 1;
}
