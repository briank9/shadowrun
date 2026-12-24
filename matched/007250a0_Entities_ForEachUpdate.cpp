// STATUS: MATCH
// DOES: [Player] Brings back all players whom the game type allows to return.
// NAME: ObjectManager_RespawnAllowedPlayers
struct Entry;
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();          // 0x480c70
    Entry* Next();         // 0x480de0
    void Release();        // 0x480d20
};

struct Vec3 { float x, y, z; Vec3(float a, float b, float c) : x(a), y(b), z(c) {} };

extern const float g_float_00f1b18c;   // 0.0f (00000000)
inline const Vec3& ZeroVec() { static Vec3 v(g_float_00f1b18c, g_float_00f1b18c, g_float_00f1b18c); return v; }

struct Checker {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64();
    virtual bool Check(Entry* e);   // 0x68
};
extern Checker* g_checker;   // 0x127905c

struct Mgr { char pad_0[0x9c]; char cache[1]; };
extern Mgr* g_mgr;           // 0x1279074

struct Self {
    char pad_0[0x10d];
    bool enabled;            // +0x10d
    void Handle(Entry* e, const Vec3& a, const Vec3& b, int c, int d);   // 0x724b90
    void ForEachUpdate();
};

// FUNCTION: 007250a0
void Self::ForEachUpdate()
{
    Checker* chk = g_checker;
    if (!enabled || !chk) return;
    CacheIter it((Cache*)g_mgr->cache);
    it.Reset();
    for (Entry* e = it.Next(); e != 0; e = it.Next()) {
        it.Release();
        if (chk->Check(e)) {
            Handle(e, Vec3(3.402823466e+38F, 3.402823466e+38F, 3.402823466e+38F), ZeroVec(), 0, 0);
        }
    }
}
