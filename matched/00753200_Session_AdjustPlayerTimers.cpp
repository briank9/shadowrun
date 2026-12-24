// STATUS: MATCH
// DOES: [Game modes] Resets the round counters of the players and gives the trailing team handicap points for lost rounds.
// NAME: sr::srGameType::ResetRoundCounters
struct Ent { char pad_0[0x244]; int f244; };
struct Pool {
    int ReleaseInactiveNodes();
    Ent* GetNthValidEntry(int i);
};
struct Player { char pad_0[0x1c]; Pool pool; char pad_1d[0x54 - 0x1d]; int f54; };
struct CacheEntry { char pad_0[0x104]; char f104; };
struct Cache { CacheEntry* Get(unsigned* idx); };
extern Cache g_cache;                                  // 0x1953dcc
struct Cfg { char p0[0x2d0]; unsigned f2d0; };
extern Cfg* g_cfg;                                     // 0x1279fd8
extern int g_slots[];                                  // 0x153cdc0
struct NetState { char p0[0x68]; int state; bool IsOne(); };
extern NetState g_netState;                            // 0x193e520

struct Session {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual int GetPlayerCount();
    char pad_4[0x32c - 4];
    int f32c;
    Player* GetPlayer(int i);
    void ResetCounters(Player* p);
    Player* FindMaxPriority();
    void AdjustPlayerTimers();
};

// FUNCTION: 00753200
void Session::AdjustPlayerTimers() {
    int n = GetPlayerCount();
    for (int i = 0; i < n; i++)
        ResetCounters(GetPlayer(i));
    if (g_netState.state == 7 && g_netState.IsOne() && g_cfg->f2d0 < 4) {
        unsigned idx = g_cfg->f2d0;
        if (g_slots[idx] != 0 && g_cache.Get(&idx)->f104 == 0)
            return;
    }
    Player* top = FindMaxPriority();
    if (top == 0) return;
    int best = top->f54;
    for (int i = 0; i < n; i++) {
        Player* p = GetPlayer(i);
        if (p->f54 < best) {
            int add = (best - p->f54) * f32c;
            Pool* pool = &p->pool;
            int c = pool->ReleaseInactiveNodes();
            for (int j = 0; j < c; j++) {
                Ent* e = pool->GetNthValidEntry(j);
                if (e != 0) e->f244 += add;
            }
            return;
        }
    }
}
