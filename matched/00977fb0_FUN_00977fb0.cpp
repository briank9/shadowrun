// STATUS: MATCH
// DOES: [Player] Counts for the achievements at the end of a round, such as rounds won in a row.
// NAME: sr::PlayerAchievements::OnRoundEnd
static __forceinline void SatInc(unsigned short& v)
{
    if (v < 65000) v = v + 1;
    else v = 65000;
}

struct Ctrl {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual bool IsActive();
    char pad4[0x124];
    int key;                   // +0x128
    char pad12c[0x4fc - 0x12c];
    bool f4fc, f4fd, f4fe;
    char pad4ff[0x538 - 0x4ff];
    int total;
};

struct Rules {
    char pad[0x1e];
    unsigned short threshold;
    void Check_AllPlayersMeetThreshold(bool* out);    // 0x8c9140
};
extern Rules* g_rules;                                // 0x1959e8c
extern int g_enabled;                                 // 0x1106ab8

struct EntryList {
    int ReleaseInactiveNodes();                       // 0x4808c0
};
struct Player {
    char pad[0x1c];
    EntryList list;
    char pad1d[0x2c - 0x1d];
    int key;
};
struct Mgr {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33();
    virtual int GetCount();  // +0xd0
    Player* HandleTable_ResolveIndexed(int i);
    char pad4[0x2c8 - 4];
    volatile int key;
};
extern Mgr* g_mgr;                                   // 0x127905c

struct Stats {
    char pad0[0x12];
    unsigned short s12, s14, s16, s18, s1a, s1c;
    char pad1e[0x58 - 0x1e];
    unsigned short s58, s5a, s5c, s5e, s60;
    char pad62[0xfc - 0x62];
    bool flagged;
    char padfd[0x114 - 0xfd];
    bool reached;
    char pad115[3];
    int previous;
    char pad11c[4];
    Ctrl* ctrl;
    void ShiftWordsBack(bool flag);                  // 0x976690
    void UpdateThresholdCounters();
};

// FUNCTION: 00977fb0
void Stats::UpdateThresholdCounters()
{
    if (!g_rules || !g_enabled || !ctrl->IsActive()) return;
    bool all;
    g_rules->Check_AllPlayersMeetThreshold(&all);
    Mgr* m = g_mgr;
    if (!m || m->GetCount() < 2) return;
    if (all) {
        bool same = false;
        int key = m->key;
        if (key == ctrl->key) same = true;
        if ((ctrl->total - previous) / 10 >= g_rules->threshold &&
            g_enabled && ctrl->IsActive()) {
            s12 = g_rules->threshold;
        }
        previous = ctrl->total;
        if (same) {
            SatInc(s18);
            if (flagged) SatInc(s5c);
            if (s1c != 0xffff && s1c >= 6) {
                Player* first = m->HandleTable_ResolveIndexed(0);
                EntryList* list;
                int currentKey = m->key;
                if (first->key == currentKey) list = &m->HandleTable_ResolveIndexed(1)->list;
                else list = &m->HandleTable_ResolveIndexed(0)->list;
                if (s1c >= (unsigned short)list->ReleaseInactiveNodes())
                    reached = true;
            } else {
                s1c = 0;
            }
            Ctrl* c = ctrl;
            if (c->f4fc) SatInc(s16);
            if (c->f4fd) SatInc(s60);
            if (c->f4fe) SatInc(s58);
        } else {
            s18 = 0;
        }
    }
    flagged = false;
    s1c = 0;
    ShiftWordsBack(all);
}
