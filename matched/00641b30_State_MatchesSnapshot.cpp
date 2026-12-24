// STATUS: MATCH
// DOES: [Network] The host checks whether a machine may change its own connection state and whether anything is new.
// NAME: Netlib::DyconetConnection::AuthorizeClientTransaction
struct CS { void Enter(); void Leave(); };       // 0x6332a0 / 0x6332b0
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
    int pad_0;
    LogCfg* cfg;                                 // +4
    int level;                                   // +8
    void Assign(int, const char*);               // 0x633920
    LogObj(int a, const char* n) { Assign(a, n); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_hiveLog1;                       // 0x153d094

__forceinline LogObj* HiveLog1()
{
    LogObj* p = g_hiveLog1;
    if (p == 0) {
        GetCS()->Enter();
        p = g_hiveLog1;
        if (p == 0) {
            static LogObj s(1, "dyconet:hive");
            p = &s;
            g_hiveLog1 = p;
        }
        GetCS()->Leave();
    }
    return p;
}

struct Pair {
    int a, b;
    bool operator!=(const Pair& other) const;
};
struct Peer {
    char data[0xb8];
    bool Equals(const Peer& other) const;
};
struct Item { char pad0[0xe4]; Peer addr; };

struct IdHolder { int id; };
struct SlotBase { int pad0[0x11]; };
struct Slot : SlotBase, IdHolder {};
inline const IdHolder* AsId(const Slot* slot) { return slot; }

struct Found {
    char pad0[0x98];
    Slot slot;
    char padE0[0x1c0 - 0xe0];
    int field1c0, pad1c4, field1c8, pad1cc;
    Pair pair1d0;
    char pad1d8[8];
    Pair pair1e0;
    int a, b, c, d;
    char pad1f8[8];
    float value;
};
struct Session { Found* FindItem(const Peer& key); };
struct Holder { char pad0[8]; Session* session; };
struct TypeInfo { char pad0[8]; const char* name; };

struct Transaction {
    int GetC() const { return c; }
    int GetD() const { return d; }
    int GetField144() const { return field144; }
    char pad0[8];
    TypeInfo* type;
    char padC[0x18 - 0xc];
    Peer peer;
    int kind;
    Slot slot;
    int pad11c;
    int a, b, c, d;
    Pair pair130, pair138;
    int field140, field144;
    float value;
};

struct Party {
    char pad0[0xca8];
    Item* local;
    char padCac[0xe28 - 0xcac];
    Holder* holder;
    bool State_MatchesSnapshot(Transaction* t);
};

// FUNCTION: 00641b30
bool Party::State_MatchesSnapshot(Transaction* t)
{
    Session* s = holder->session;
    Item* loc = local;
    Found* f = s->FindItem(t->peer);
    bool ok = t->peer.Equals(loc->addr);
    if (!ok && (ok = f->slot.id == AsId(&t->slot)->id)) {
        bool changed = true;
        if (t->kind == 0) {
            changed = t->a != f->a || t->b != f->b || t->GetC() != f->c || t->GetD() != f->d;
        } else if (t->kind == 1) {
            changed = t->GetField144() != f->field1c0 ||
                      Pair(t->pair138) != f->pair1d0 || t->field140 != f->field1c8;
        } else if (t->kind == 2) {
            changed = Pair(t->pair130) != f->pair1e0;
        } else if (t->kind == 3) {
            changed = t->value != f->value;
        } else {
            ok = false;
        }
        if (!changed) {
            LogObj* p = HiveLog1();
            if (p->level >= p->cfg->level)
                Log_FormatMessage(p, "can't authorize %s transaction, no changes detected", t->type->name);
            ok = false;
        }
    }
    return ok;
}
