// STATUS: 45.5% cl 13.10 AkKeyArray Exists block order
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Entry { int key; int a; int b; };
extern Entry* g_begin;
extern Entry* g_end;
int __cdecl InsertPair(int key, int p3, int p4);
// FUNCTION: 009cb670
int __cdecl LookupAndInsert(int a, int b, int p3, int p4) {
    int key = ((b * 0x1000 + a) * 0x10) + 1;
    Entry* it = g_begin;
    while (it != g_end) {
        if (it->key == key) break;
        ++it;
    }
    if (it != g_end && &it->a != 0) {
        return 2;
    }
    if (!p3 || !p4) {
        return 0x1f;
    }
    return InsertPair(key, p3, p4) ? 1 : 2;
}
