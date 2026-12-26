// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a movement path for a sound, unless the largest number is reached.
// NAME: Wwise::PathMgr_AddPath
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
        void* m = AkMalloc(0x6c, pool);
        o = m ? ((Obj*)m)->Init(p) : 0;
        if (o) {
            Obj** slot = end;
            if ((unsigned)(slot - begin) < (unsigned)cap) {
                end = slot + 1;
                if (slot) *slot = o;
            }
        }
    }
    return o;
}
