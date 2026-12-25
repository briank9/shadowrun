// STATUS: MATCH
// DOES: [AI] Lets a bot in the purchase state work through its shopping plan: takes the better scored of the next weapon option and the next item pair, buys it when it can pay for it, and waits when it has to save up.
// NOTE: Iter::operator= and Table::Begin are given with their bodies (noinline), so the compiler knows that they do not keep the address of the iterators.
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
    T* cur;
    T* end;
    Iter() { cur=0; end=0; list=0; }
    __declspec(noinline) Iter& operator=(const Iter& o) { list = o.list; if (list) { cur = o.cur; end = ((T**)list)[2]; } return *this; }
    __forceinline T* Current() const { return cur; }
};
template<class T> struct Table {
    int data[6];
    __declspec(noinline) Iter<T> Begin() { Iter<T> r; r.list = this; r.cur = (T*)data[1]; r.end = (T*)data[2]; return r; }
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
    __declspec(align(8)) volatile HandleEntry e;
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
    Iter<Option> options; Iter<PairOption> pairs; Market* market = g_market; Identifier id; Player* player = owner->table.Get();
    if (!player)
        return;
    id = player->id;
    int balance = market->Balance(id);
    options = plan->options.Begin();
    pairs = plan->pairs.Begin();
    bool purchased = false;
    idle = true;
    delayed = false;
    do {
        Option* last = options.end; Option* item = options.cur;
        PairOption* entry;
        PairOption* other;
        if (item == last && (entry = pairs.Current()) == pairs.end) {
            Finish(plan);
            return;
        }
        if (item != last && ((other = pairs.Current()) == pairs.end ||
                             item->score >= other->score)) {
            if (item->score > 0.0f) {
                const int& optionId = item->id;
                if (!inv->Has(optionId)) {
                    int cost = market->Cost(optionId);
                    if (balance >= cost && balance >= options.Current()->minimum) {
                        if (cost != -1) {
                            int type = optionId;
                            if (type >= 10 && type < 20) {
                                player->PurchaseA(type, 1, cost, -1);
                                timer = g_clock->now;
                                purchased = true;
                                idle = false;
                            } else {
                                player->PurchaseB(type, 1, cost, -1);
                                timer = g_clock->now;
                                purchased = true;
                                idle = false;
                            }
                        }
                    } else if (balance > options.Current()->reserve) {
                        done = true;
                        break;
                    }
                }
                item = options.cur;
            }
            options.cur = item + 1;
            continue;
        }
        if (item != last)
            entry = pairs.Current();
        // Keep the second score comparison for unordered values.
        if (item != options.end) {
            if (!(item->score < entry->score))
                continue;
            entry = pairs.Current();
        }
        PairOption& pair = *entry;
        if (pair.score > 0.0f) {
            const Key& pairId = pair.id;
            if (balance >= market->PairCost(pairId) && balance > pair.minimum) {
                if (!inv->Contains(pairId)) {
                    int cost = market->PairCost(pairId);
                    if (balance >= cost && cost != -1) {
                        float scores[2];
                        scores[0] = owner->Score(inv->slots[0]);
                        scores[1] = owner->Score(inv->slots[1]);
                        float a = scores[0], b = scores[1];
                        int slot = -1;
                        if (a <= b && (double)a < (double)pair.score)
                            slot = 0;
                        else if ((double)b < (double)pair.score)
                            slot = 1;
                        if (slot != -1) {
                            delayed = true;
                            Key old = inv->slots[slot];
                            if (old != g_emptyKey && slot != 0) {
                                player->selection.Get()->Select(0);
                                owner->lastAction = timer = g_clock->now;
                                entry = pairs.Current();
                                purchased = true;
                                idle = false;
                            } else {
                                player->PurchasePair(pairId, cost, 7);
                                timer = g_clock->now;
                                purchased = true;
                                idle = false;
                                entry = pairs.Current();
                            }
                        }
                    }
                } else if (balance >= pair.reserve) {
                    done = true;
                    break;
                }
            }
        }
        pairs.cur = entry + 1;
    } while (!purchased);
}
}
