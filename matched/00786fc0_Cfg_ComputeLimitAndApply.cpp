// STATUS: MATCH
// DOES: [Network] Works out how many players may join the match from the server settings, the match type and the choice of the player, and sets that limit.
// NAME: sr::srApplication::UpdatePlayerLimit
void __cdecl Net_LockEnter();             // 0x631550
void __cdecl Network_CheckLockHoldTime(); // 0x631560

struct LockGuard {
    char d[4];
    LockGuard() { Net_LockEnter(); }
    ~LockGuard() { Network_CheckLockHoldTime(); }
};

#include <intrin.h>
struct Key { int a, b; };
struct Entry { char pad_0[0x44]; unsigned limit; };
struct Table {
    Entry* GetEntryField18(Key* k);   // 0x744dc0
    Entry* GetValueById(Key* k);      // 0x744ed0
    Entry* GetValueByKey(Key* k);     // 0x744f60
};
struct Sub {
    char pad_0[0x20];
    Key key;            // +0x20
    char pad_28[0xa0];
    unsigned char cap;  // +0xc8
    unsigned char Cap() const { return cap; }
};
struct Game {
    bool GetFlagAF8();          // 0x63d190
    Sub* GetSubobject();        // 0x680cd0
    bool IsListEmpty();         // 0x682cf0
    bool StateEqualsOne();      // 0x682d00
    bool IsStateTwo();          // 0x682d10
    void SetLimit(unsigned v);  // 0x68add0
    bool Offline() { return IsListEmpty() || IsStateTwo(); }
};
extern Game g_193e520;
extern int g_193e588;
extern char g_1942c0c;
struct Cfg { char pad_0[0x2e0]; unsigned limit; };
extern Cfg* g_1942c08;
extern int g_127905c;
extern char g_11b63eb;
struct Player { char pad_0[0x2d0]; unsigned slot; };
extern Player* g_1279fd8;
extern int g_153cdc0[4];
struct CacheEntry { char pad_0[0x100]; unsigned limit; };
struct Cache { CacheEntry* GetOrCreate(int* k); };   // 0x737990
extern Cache g_1953dcc;

struct Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Table* GetTable();      // 0x90
    virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42();
    virtual unsigned GetMax();      // 0xac
    void ComputeLimitAndApply();
};

// FUNCTION: 00786fc0
void Obj::ComputeLimitAndApply()
{
    LockGuard lock;
    if (g_193e520.GetFlagAF8()) {
        unsigned limit = 0x10;
        if (g_1942c0c)
            limit = g_1942c08->limit;
        if (g_127905c != 0 && g_193e588 == 7) {
            Key k = g_193e520.GetSubobject()->key;
            Table* t = GetTable();
            if (t != 0) {
                Entry* e;
                if (g_193e520.IsListEmpty() || g_193e520.IsStateTwo())
                    e = t->GetEntryField18(&k);
                else if (g_11b63eb)
                    e = t->GetValueByKey(&k);
                else
                    e = t->GetValueById(&k);
                if (e != 0 && e->limit < limit)
                    limit = e->limit;
            }
        }
        unsigned m = GetMax();
        if (m < limit)
            limit = m;
        if (g_193e588 == 7) {
            if (g_193e520.Offline()) {
                Sub* s = g_193e520.GetSubobject();
                if (limit > s->Cap())
                    limit = s->Cap();
            } else if (g_193e588 == 7 && g_193e520.StateEqualsOne() && g_1279fd8->slot < 4) {
                int idx = g_1279fd8->slot;
                if (g_153cdc0[idx] != 0)
                { unsigned v = g_1953dcc.GetOrCreate(&idx)->limit; if (limit < v) { v = limit; _ReadWriteBarrier(); } limit = v; }
            }
        }
        g_193e520.SetLimit(limit);
    }
}
