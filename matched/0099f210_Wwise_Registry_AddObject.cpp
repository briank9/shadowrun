// COMPILER: 1310
// FLAGS: /O2 /Gy
void* __cdecl AkMalloc(int sz, int pool);
struct Obj {
    Obj* Init(int p);
};
struct Registry {
    int f0;
    int cap;
    Obj** begin;
    Obj** end;
    int max;
    int pool;
    // FUNCTION: 0099f210
    Obj* Add(int p);
};
Obj* Registry::Add(int p) {
    Obj* o = 0;
    if ((unsigned)(end - begin) < (unsigned)max) {
        o = (Obj*)AkMalloc(0x6c, pool);
        if (o) {
            o = o->Init(p);
            if (o) {
                Obj** slot = end;
                if ((unsigned)(slot - begin) < (unsigned)cap) {
                    end = slot + 1;
                    if (slot) *slot = o;
                }
            }
        } else {
            return 0;
        }
    }
    return o;
}
