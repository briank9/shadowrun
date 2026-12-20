// STATUS: 51.4%
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct Triple {
    int key;
    int a;
    int b;
};
struct Map {
    int pad;
    Triple* begin;
    Triple* end;
    int Insert(int key, int a, int b);
};
extern Map g_map;

// FUNCTION: 009cb600
int __cdecl Audio_RegisterKeyIfAbsent(unsigned int p1, int p2, int p3, int p4, int p5) {
    int key = (p3 * 0x1000 + p2) * 0x10 + (p1 & 0xf);
    Triple* p = g_map.begin;
    Triple* e = g_map.end;
    if (p != e) {
        do {
            if (p->key == key) break;
            ++p;
        } while (p != e);
        if (p != e) {
            return 2;
        }
    }
    bool b_ = p4 == 0 || p5 == 0; if (b_) {
        return 0x1f;
    }
    return g_map.Insert(key, p4, p5) ? 1 : 2;
}
