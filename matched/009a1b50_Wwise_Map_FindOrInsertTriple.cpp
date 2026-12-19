// STATUS: 30.4%
// COMPILER: 1310
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
struct Triple { int key; int a; int b; };
struct Map {
    int f0;
    Triple* begin;
    Triple* end;
    Triple* Alloc();
    // FUNCTION: 009a1b50
    int* FindOrInsert(int key, int a, int b);
};
int* Map::FindOrInsert(int key, int a, int b) {
    Triple* p = begin;
    Triple* e = end;
    int* val = 0;
    if (p != e) {
        do {
            if (p->key == key) break;
            ++p;
        } while (p != e);
        _ReadWriteBarrier();
        if (p != e) {
            val = &p->a;
        }
    }
    if (val != 0) {
        val[0] = a;
        val[1] = b;
        return val;
    }
    Triple* n = Alloc();
    if (n == 0) return 0;
    n->key = key;
    n->a = a;
    n->b = b;
    return &n->a;
}
