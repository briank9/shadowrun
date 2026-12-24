// STATUS: 97.1% scratch register rotation (edx/ecx swapped) while copying the Pair argument and one add order in the last items[index]
// NOTE: the pair is read once through byte arithmetic and once through begin()[index]; items[index] for both gives a materialised pointer.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
#define _SECURE_SCL 0
#include <vector>
#define V1(p) virtual void p();
#define V4(p) V1(p##0) V1(p##1) V1(p##2) V1(p##3)
#define V16(p) V4(p##0) V4(p##1) V4(p##2) V4(p##3)
#define V64(p) V16(p##0) V16(p##1) V16(p##2) V16(p##3)

struct Item; struct Menu;
struct Pair {
    int lo, hi;
    Pair(const Item& i); Pair(const int* p) : lo(p[0]), hi(p[1]) {} Pair(std::vector<Item>& v, int k); Pair(Menu& m);
    Pair(const int& l, const int& h) : lo(l), hi(h) {}
    Pair(const Pair& p) : lo(p.lo), hi(p.hi) {}
};
struct Item {
    Pair id;
    char pad8[0xc];
    int price;
    int altPrice;
    char pad1c[0xc];
    bool disabled;
    char pad29[7];
    bool Off() const { return disabled; }
    Pair Id() const { return id; }
};
struct Actor {
    V64(a) V64(b) V16(c) V16(d) V4(e) V1(f0) V1(f1) V1(f2)
    virtual bool HasItem(Item*);
    bool Obj_FindSlotByPair(Pair);
    void Notify(const Pair&);
};
struct ActorRef {
    unsigned h;
    Actor* Get();
};
struct Player {
    V64(a) V4(b) V4(c) V4(d) V1(e0) V1(e1)
    virtual void Buy(Item*, int, int);
    virtual void Upgrade(Item*, int);
    char pad4[0x118];
    ActorRef actor;
    int Balance();
};

struct HandleEntry { Player* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Player* Resolve(HandleEntry* p, const unsigned& h)
{
    volatile HandleEntry* q = p;
    Player* obj = q->obj;
    unsigned tag = q->tag;
    unsigned handle = h;
    volatile HandleEntry entry;
    entry.obj = obj;
    entry.tag = tag;
    unsigned __int64 a = entry.tag;
    unsigned __int64 b = handle;
    if (a == b) return ((HandleEntry&)entry).obj;
    return 0;
}

struct Owner {
    char pad[0x460];
    unsigned player;
};
struct Feedback {
    char pad[0xc8];
    float delay;
    int padcc;
    Pair bought;
    Pair upgraded;
    char pade0[0x18];
    Pair failed;
};
struct FeedbackRef { Feedback* Get(); };
struct Globals {
    char pad[0x37c];
    FeedbackRef feedback;
};
extern Globals* g_globals;
struct Clock {
    char pad[0x30];
    double time;
};
extern Clock* g_clock;
struct Menu {
    char pad[0x18];
    Owner* owner;
    char pad1c[0xe0 - 0x1c];
    int index;
    char pade4[0xc];
    double next;
    char padf8[0x184 - 0xf8];
    std::vector<Item> items;
    Pair GetId() { return items[index].id; }
    Pair GetId2() { return Pair(items[index].id.lo, items[index].id.hi); }
    int Idx() const { return index; }
    const Item& Con_() const { return items[index]; }
    Item& Con() { return (Item&)Con_(); }
    Item* Data() { return &*items.begin(); }
    Item* Ptr() { int i = index; Item* d = Data(); return d + i; }
    Item& Raw() { Item* d = Data(); int i = index; return d[i]; }
    Item& Cur() { return items[index]; }
    void Class_HandleEvent0x51(int event);
};

inline Pair::Pair(const Item& i) : lo(i.id.lo), hi(i.id.hi) {}
inline Pair::Pair(std::vector<Item>& v, int k) : lo(v[k].id.lo), hi(v[k].id.hi) {}
inline Pair::Pair(Menu& m) : lo(m.items[m.index].id.lo), hi(m.items[m.index].id.hi) {}
// FUNCTION: 009233f0
void Menu::Class_HandleEvent0x51(int event)
{
    unsigned* handle = &owner->player;
    Player* player = Resolve(&g_HandleTable[*handle & 0xffff], *handle);
    if (!player) return;
    Actor* actor = player->actor.Get();
    if (!actor || index == -1) return;
    Globals* g = g_globals;
    Feedback* feedback = g->feedback.Get();
    if (!feedback || event != 0x51) return;

    if (!actor->HasItem(&items[index])) {
        int price = items[index].price;
        if (player->Balance() >= price && !items[index].disabled) {
            player->Buy(&items[index], price, 7);
            if (g_clock->time > next) {
                actor->Notify(feedback->bought);
                next = feedback->delay + g_clock->time;
            }
        } else {
            actor->Notify(feedback->failed);
        }
    } else {
        int price = items[index].altPrice;
        if (!(player->Balance() < price) && !(price < 0) &&
            actor->Obj_FindSlotByPair(Pair((*(Item*)((char*)&items[0] + index * 48)).id.lo, (*Ptr()).id.hi)) &&
            !items[index].disabled) {
            player->Upgrade(&items[index], price);
            if (g_clock->time > next) {
                actor->Notify(feedback->upgraded);
                next = feedback->delay + g_clock->time;
            }
        } else {
        fail:
            actor->Notify(feedback->failed);
        }
    }
}
