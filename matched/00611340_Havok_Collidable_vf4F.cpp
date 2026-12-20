// STATUS: 54.2% (212/212B; volatile HandleEntry + uint64 compare + g_mgr->lock.Lock/Unlock)
// FUNCTION: 00611340
// FLAGS: /O2 /Gy /EHsc /GS
struct Entity {
    void vf25(int a, int d);
};
struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20();
    virtual void vf54(int a, int b, int c, int d);
};
struct CS { void Lock(); void Unlock(); };
struct Mgr { char pad[0x130]; CS lock; };
extern Mgr* g_mgr;
struct LockGuard {
    LockGuard() { g_mgr->lock.Lock(); }
    ~LockGuard() { g_mgr->lock.Unlock(); }
};
struct HandleEntry {
    Target* obj;
    unsigned int tag;
};
extern HandleEntry g_HandleTable[];
struct Collidable : public Entity {
    char pad[0xa0];
    unsigned int handle;
    void vf4F(int a, int b, int c, int d);
};

static __forceinline Target* Resolve(unsigned int h) {
    volatile unsigned int vh = h;
    unsigned int idx = vh & 0xffff;
    volatile HandleEntry e;
    e.obj = g_HandleTable[idx].obj;
    e.tag = g_HandleTable[idx].tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = vh;
    if (a != b) return 0;
    return e.obj;
}
void Collidable::vf4F(int a, int b, int c, int d) {
    vf25(a, d);
    Target* obj = Resolve(handle);
    if (obj != 0) {
        LockGuard lock;
        obj->vf54(a, b, c, d);
    }
}
