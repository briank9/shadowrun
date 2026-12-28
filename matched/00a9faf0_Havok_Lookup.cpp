// STATUS: MATCH
// FUNCTION: 00a9faf0
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Reflection] For loading older Havok files, class hkEntity: puts the motion, which was an object of its own, into the body.
// NAME: hkVersion_Entity_Motion

struct Pair {
    int a, b;
};
struct Reader {
    int d[2];
    Reader(void* p, void* desc);
    int* GetAt(int idx);
    Pair GetPair();
};
struct Mgr {
    void* Find(int key);
};
struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5(int key, int z1, int z2);
};
struct Info {
    int key;
    void* found;
};

extern int g_desc;
extern Mgr* g_mgr;
extern void __cdecl ProcessInfo(Info* info, Pair* pair, Target* target);

void __cdecl Havok_Lookup(void* a0, void* a1, Target* target) {
    Reader r1(a0, &g_desc);
    int key = *r1.GetAt(0);
    void* found = g_mgr->Find(key);
    if (found) {
        Reader r2(a1, &g_desc);
        Pair pair;
        pair.a = r2.GetPair().a;
        pair.b = r2.GetPair().b;
        Info info;
        info.found = found;
        info.key = key;
        ProcessInfo(&info, &pair, target);
        target->v5(key, 0, 0);
    }
}
