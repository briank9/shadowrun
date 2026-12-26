// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 009b3580
// STATUS: 100.0%
// DOES: [Audio] Returns the changeable settings of a bus, created the first time.
// NAME: Wwise::Bus_GetOrCreateSettings
extern int g_poolId;
extern void* AkMalloc(unsigned int size, int poolId);
struct Mgr {
    void MapFind(void* p);
};
extern Mgr* g_mgr;
struct Cached {
    Cached(void* owner, unsigned char state);
};
inline void* operator new(unsigned int, void* p) { return p; }
struct Obj {
    char pad[0x44];
    Cached* m_cached;
    unsigned char GetMergedStateByte();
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
