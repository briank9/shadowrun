// STATUS: MATCH
// DOES: [Player] Counts for the achievements at the end of a match, such as matches, maps and races won.
// NAME: sr::PlayerAchievements::OnMatchEnd
static __forceinline void SatInc(unsigned short& v)
{
    if (v < 65000) v = v + 1;
    else v = 65000;
}

struct Obj { void Check_AllPlayersMeetThreshold(bool* out); };   // 0x8c9140
extern Obj* g_audioReady;   // 0x1959e8c
extern int g_1106ab8;

struct CacheEntry;
struct Cache { bool IsTypeTwo(CacheEntry* e); };   // 0x4e9f90
struct World { char pad[0x2c]; Cache cache; };
struct Net { World* Get(); };   // 0x4e7200
extern Net* g_net;          // 0x127905c

struct Ctrl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual bool IsActive();
    char pad4[0x124];
    char entry[4];          // +0x128
    char pad12c[0x484 - 0x12c];
    int count;              // +0x484
    int total;              // +0x488
    bool IsTransitionReady();   // 0x7c40a0
    bool CheckFlags();          // 0x7c41a0
};

struct Stats {
    char pad0[0x1c];
    unsigned short s1c, s1e;
    char pad20[0x4e - 0x20];
    unsigned short s4e;
    char pad50[0x5a - 0x50];
    unsigned short s5a;
    char pad5c[0x5e - 0x5c];
    unsigned short s5e;
    char pad60[0x118 - 0x60];
    int f118;
    char pad11c[4];
    Ctrl* ctrl;             // +0x120
    char pad124[0x38c - 0x124];
    unsigned char dirty;    // +0x38c
    void IncrementSaturating(bool b);   // 0x976840
    void CountLevelKeywords();          // 0x9770a0
    void CountGameonSuffix();           // 0x977330
    void CopySlotState();               // 0x978310
    void Update();
};

// FUNCTION: 00978530
void Stats::Update()
{
    if (g_audioReady == 0) return;
    if (g_1106ab8 == 0) return;
    if (!ctrl->IsActive()) return;
    f118 = 0;
    bool all;
    g_audioReady->Check_AllPlayersMeetThreshold(&all);
    bool two = false;
    CacheEntry* e = (CacheEntry*)ctrl->entry;
    World* w = g_net->Get();
    if (w->cache.IsTypeTwo(e)) {
        two = true;
        if (all) {
            SatInc(s4e);
            CountLevelKeywords();
        }
    }
    if (all) IncrementSaturating(two);
    if (two) CountGameonSuffix();
    int n = ctrl->count;
    if ((float)n >= 1.0f) {
        int r = ctrl->total / n;
        if (r > 65000) s5a = 65000;
        else s5a = (unsigned short)r;
    }
    if (ctrl->IsTransitionReady()) {
        SatInc(s5e);
        if (ctrl->CheckFlags()) SatInc(s1e);
    }
    s1c = 0;
    dirty = 1;
    CopySlotState();
}
