// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b3580
// STATUS: 95.1%
extern int g_poolId;
extern void* AkMalloc(unsigned int size, int poolId);
struct Mgr {
    void MapFind(void* p);
};
extern Mgr* g_mgr;
struct Cached {
    Cached(void* owner, int state);
};
inline void* operator new(unsigned int, void* p) { return p; }
struct Obj {
    char pad[0x44];
    Cached* m_cached;
    int GetMergedStateByte();
    Cached* LazyCreateCached(int unused);
};
Cached* Obj::LazyCreateCached(int unused) {
    g_mgr->MapFind(this);
    if (!m_cached) {
        void* mem = AkMalloc(0x38, g_poolId);
        m_cached = mem ? new (mem) Cached(this, GetMergedStateByte()) : 0;
    }
    return m_cached;
}
