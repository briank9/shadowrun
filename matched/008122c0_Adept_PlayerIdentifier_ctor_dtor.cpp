// STATUS: MATCH
// DOES: [AI] Lets a bot go shopping: picks the best and second best scored item it can use and afford from its plan and tries to buy the best one, then the other.
// NAME: sr::Bot_Purchase::TryPairs
// sr::Bot_Purchase: pick the best/second-best purchasable pair entry and try to buy it.
struct Key {
    int lo, hi;
    Key(const Key& o) : lo(o.lo), hi(o.hi) {}
    ~Key() {}
    bool operator==(const Key& o) const { return lo == o.lo && hi == o.hi; }
    bool operator!=(const Key& o) const { return !(*this == o); }
};
extern Key g_emptyKey;   // 0x1277b08
struct IdPair {
    int lo, hi;
    IdPair() : lo(0), hi(0x80000000) {}
};
struct IdHead {
    virtual void v0();
    char valid;
    char name[0x48 - 5];
    IdHead() : valid(0) {}
};
struct Identifier : IdPair, IdHead {
    void Copy(const Identifier& o) { const IdPair* p = &o; lo = p->lo; hi = p->hi; valid = 0; }
    virtual void v0();
};
struct Entry {
    char pad[0x10];
    Key key;
    float score;
    int extra;
};
struct EntryList {
    char pad[8];
    Entry* end;
};
struct EntryIter {
    EntryList* list;
    Entry* cur;
    Entry* end;
};
struct Iter {
    void* list;
    Entry* cur;
    Entry* end;
    Iter() : cur(0), end(0) {}
    Iter& operator=(const EntryIter& o) { if (o.list) { end = o.list->end; cur = o.cur; } return *this; }
};
struct EntryTable {
    int data[6];
    __declspec(noalias) EntryIter* Begin(EntryIter* ret); __declspec(noalias) EntryIter BeginV();   // 0x7782c0
};
struct Plan {
    char pad[0x18];
    EntryTable pairs;
};
// FILLER: the volatile members keep the compares of the slot keys reading from memory, as the original does
struct SlotKey { volatile int lo; volatile int hi; };
inline bool operator==(const Key& a, const SlotKey& b) { return b.lo == a.lo && b.hi == a.hi; }
inline bool operator!=(const Key& a, const SlotKey& b) { return !(a == b); }
struct KeyP {
    int lo, hi;
    KeyP& operator=(const Key& o) { lo = o.lo; hi = o.hi; return *this; }
};
inline bool operator==(const KeyP& a, const Key& b) { return a.lo == b.lo && a.hi == b.hi; }
inline bool operator!=(const KeyP& a, const Key& b) { return !(a == b); }
inline bool operator==(const KeyP& a, const SlotKey& b) { return b.lo == a.lo && b.hi == a.hi; }
inline bool operator!=(const KeyP& a, const SlotKey& b) { return !(a == b); }
struct Inventory {
    char pad[0x29f];
    bool busy;
    char pad2a0[8];
    SlotKey slots[2];
    bool Contains(Key);   // 0x952ef0
};
void* operator new(unsigned int, void* p);
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
#define V64(n) V16(n##A) V16(n##B) V16(n##C) V16(n##D)
struct Player {
    char pad0[0x10];
    Identifier id;
};
struct Market {
    V64(a) V64(b) V16(c) virtual void d();
    virtual int Balance(const Identifier&); // +0x244
    int PairCost(Key);   // 0x7558c0
};
extern Market* g_market;
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct Owner {
    char pad[0x1d8];
    Inventory* inventory;
    char pad1dc[0x2e0 - 0x1dc];
    unsigned table;
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
// FILLER: the volatile accesses to e (all but the tag store) put the store of e.obj after the push of ebp
__forceinline void* ResolveFirst(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    HandleEntry e;
    void* o = q->obj; unsigned t = q->tag;
    *(void* volatile*)&e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = *(volatile unsigned*)&e.tag;
    unsigned __int64 b = hh;
    if (a == b) return *(void* volatile*)&e.obj;
    return 0;
}
__forceinline void* ResolvePre(HandleEntry* p, const unsigned& h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    unsigned hh = h;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
struct CandKey { int pad0[2]; KeyP key; };   // the first 8 bytes are never touched; meaning unknown
// the iterator that Begin returns lies in the same slot as the second candidate's info
union CandInfo { struct { float score; int extra; }; EntryIter sret; };
namespace sr {
struct Bot_Purchase {
    char pad[0x20];
    unsigned handle;
    char pad24[0x40 - 0x24];
    double timer;
    bool Buy(int slot, int extra, Player* player);   // 0x812040
    bool TryPairs(Plan* plan);
};

// FUNCTION: 008122c0
bool Bot_Purchase::TryPairs(Plan* plan)
{
    Owner* owner = (Owner*)ResolveFirst(&g_HandleTable[handle & 0xffff], handle);
    Inventory* inv = owner->inventory;
    Market* market = g_market;
    Identifier id;
    Player* player = (Player*)ResolvePre(&g_HandleTable[owner->table & 0xffff], owner->table);
id.Copy(player->id);
    int balance = market->Balance(id);
    CandKey secondKey;
    CandInfo secondInfo;
    Iter it;
    it = *plan->pairs.Begin(&secondInfo.sret);
    float bestScore = 0.0f;
    KeyP best;
    best = g_emptyKey;
    secondKey.key = g_emptyKey;
    int bestExtra = 0;
    secondInfo.extra = 0;
    for (; it.cur != it.end; ++it.cur) {
        Entry* cur = it.cur;
        if (g_clock->now - timer > 0.5 && !inv->busy && inv->Contains(cur->key) && cur->score > 0.0f) {
            int cost = market->PairCost(cur->key);
            if (cost > 0 && cost < balance) {
                if (best == g_emptyKey) {
                    bestScore = cur->score; best = cur->key; bestExtra = cur->extra;
                } else if (bestScore < cur->score) {
                    secondKey.key = best; secondInfo.extra = bestExtra;
                    best = cur->key; bestExtra = cur->extra; bestScore = cur->score;
                } else {
                    secondKey.key = cur->key;  secondInfo.extra = cur->extra;
                }
            }
        }
    }
    int slot = -1;
    if (best != g_emptyKey) {
        if (best == inv->slots[0]) slot = 0;
        else if (best == inv->slots[1]) slot = 1;
    }
    bool r = Buy(slot, bestExtra, player);
    if (!r) {
        int slot2 = -1;
        if (secondKey.key != g_emptyKey && best != inv->slots[0])
            slot2 = 1;
        r = Buy(slot2, secondInfo.extra, player);
    }
    return r;
}
}
