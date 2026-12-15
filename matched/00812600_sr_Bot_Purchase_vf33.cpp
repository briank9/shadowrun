// STATUS: 38.7% different stack offsets, loop branch order and iterator reloads
struct Key {
    int lo, hi;
    Key(const Key& o) : lo(o.lo), hi(o.hi) {}
    ~Key() {}
    bool operator!=(const Key&) const;
};
extern Key g_emptyKey;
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
    virtual void v0();
    Identifier& operator=(const Identifier&);
};

template<class T> struct Iter {
    void* list;
    T* volatile cur;
    T* end;
    Iter() { cur=0; end=0; list=0; }
    Iter& operator=(const Iter&);
    bool Empty() const { return cur == end; }
    void Next() { ++cur; }
};
template<class T> struct Table {
    int data[6];
    Iter<T> Begin();
};
struct Option {
    float score;
    int reserve;
    int minimum;
    int id;
};
struct PairOption {
    float score;
    int reserve;
    int minimum;
    int pad;
    Key id;
    int tail[2];
};
struct Plan {
    char pad[0x18];
    Table<PairOption> pairs;
    Table<Option> options;
};
struct Inventory {
    char pad[0x29f];
    bool busy;
    char pad2a0[8];
    Key slots[2];
    bool Has(const int&);
    bool Contains(Key);
};
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##A) V4(n##B) V4(n##C) V4(n##D)
#define V64(n) V16(n##A) V16(n##B) V16(n##C) V16(n##D)
struct Selection {
    V64(a) V64(b) V16(c) V4(d) V4(e) virtual void f(); virtual void g(); virtual void h();
    virtual void Select(int slot); // +0x26c
};
struct SelectionHandle { int id; Selection* Get(); };
struct Player {
    V64(a) V4(b) V4(c) V4(d) virtual void e(); virtual void f();
    virtual void PurchasePair(const Key&, int price, int flags); // +0x138
    char pad4[12];
    Identifier id;
    char pad60[0x11c - 0x60];
    SelectionHandle selection;
    void PurchaseA(int id, int count, int cost, int slot);
    void PurchaseB(int id, int count, int cost, int slot);
};
struct Market {
    V64(a) V64(b) V16(c) virtual void d();
    virtual int Balance(const Identifier&); // +0x244
    int Cost(int);
    int PairCost(Key);
};
extern Market* g_market;
struct Clock { char pad[0x30]; double now; };
extern Clock* g_clock;
struct PlayerTable { int id; Player* Get(); };
struct Collections { void Reset(); };
struct Owner {
    char pad[0x30];
    double time;
    char pad38[0x1d8 - 0x38];
    Inventory* inventory;
    char pad1dc[0x2e0 - 0x1dc];
    PlayerTable table;
    char pad2e4[0x340 - 0x2e4];
    Plan* plan;
    char pad344[0x420 - 0x344];
    double lastAction;
    Collections* GetCollections();
    float Score(Key);
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Owner* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}
namespace gaia {
struct State_nullLower {
    char pad[0x20];
    unsigned handle;
    void vf33();
};
}
namespace sr {
struct Bot_Purchase : gaia::State_nullLower {
    char pad24[0x40 - 0x24];
    double timer;
    char b48;
    bool done;
    char pad4a[2];
    float next;
    bool idle;
    bool delayed;
    void Finish(Plan*);
    void vf33();
};

// FUNCTION: 00812600
void Bot_Purchase::vf33()
{
    gaia::State_nullLower::vf33();
    Owner* owner = Resolve(&g_HandleTable[handle & 0xffff], handle);
    Inventory* inv = owner->inventory;
    owner->GetCollections()->Reset();
    if (next > owner->time || done)
        return;
    owner->lastAction = g_clock->now;
    float delay = delayed ? 3.0f : 0.5f;
    if (delay > g_clock->now - timer || inv->busy)
        return;
    Plan* plan = owner->plan;
    if (!plan)
        return;
    Iter<Option> options;
    Iter<PairOption> pairs;
    Market* market = g_market;
    Identifier id;
    Player* player = owner->table.Get();
    if (!player)
        return;
    id = player->id;
    int balance = market->Balance(id);
    options = plan->options.Begin();
    pairs = plan->pairs.Begin();
    bool purchased = false;
    idle = true;
    delayed = false;
    while (!purchased) {
        if (options.Empty() && pairs.Empty()) {
            Finish(plan);
            return;
        }
        if (!options.Empty() && (pairs.Empty() || (double)options.cur->score >= (double)pairs.cur->score)) {
            if (options.cur->score > 0.0f && !inv->Has(options.cur->id)) {
                int cost = market->Cost(options.cur->id);
                if (balance >= cost && balance >= options.cur->minimum) {
                    if (cost != -1) {
                        int type = options.cur->id;
                        if (type >= 10 && type < 20)
                            player->PurchaseA(type, 1, cost, -1);
                        else
                            player->PurchaseB(type, 1, cost, -1);
                        timer = g_clock->now;
                        purchased = true;
                        idle = false;
                    }
                } else if (balance > options.cur->reserve) {
                    done = true;
                    break;
                }
            }
            options.Next();
        } else if (!pairs.Empty() && (options.Empty() || (double)pairs.cur->score > (double)options.cur->score)) {
            if (pairs.cur->score > 0.0f && balance >= market->PairCost(pairs.cur->id) && balance > pairs.cur->minimum) {
                if (!inv->Contains(pairs.cur->id)) {
                    int cost = market->PairCost(pairs.cur->id);
                    if (balance >= cost && cost != -1) {
                        float a = owner->Score(inv->slots[0]);
                        float b = owner->Score(inv->slots[1]);
                        int slot = -1;
                        if (a <= b && (double)pairs.cur->score > (double)a)
                            slot = 0;
                        else if ((double)pairs.cur->score > (double)b)
                            slot = 1;
                        if (slot != -1) {
                            delayed = true;
                            Key old = inv->slots[slot];
                            if (old != g_emptyKey && slot != 0) {
                                player->selection.Get()->Select(0);
                                owner->lastAction = timer = g_clock->now;
                            } else {
                                player->PurchasePair(pairs.cur->id, cost, 7);
                                timer = g_clock->now;
                            }
                            purchased = true;
                            idle = false;
                        }
                    }
                } else if (balance >= pairs.cur->reserve) {
                    done = true;
                    break;
                }
            }
            pairs.Next();
        }
    }
}
}
