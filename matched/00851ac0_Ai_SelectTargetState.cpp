// STATUS: MATCH
// DOES: [AI] Picks a plan for the second group of an attacking team; without one the remaining bots fight on their own.
// NAME: sr::teame_ctfAttack::PickSecondPlan
#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Item;
struct Entry;
struct EntryList { Entry* GetNth(int idx); };
struct Entry {
    V64(a) V4(b) V4(c) V4(d) V1(e) V1(f) V1(g)
    virtual void Add(void* item);
    char pad4[0x1f8 - 4];
    EntryList items;
    int CountNotMatching(int v);
    void* PopFiltered(int v);
    void SetState(int state);
    void Start(Item* item);
};
struct Team {
    char pad0[0x8c];
    EntryList groups;
    int CountByFlags(int a, int b);
};
struct HandleEntry { Team* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Team* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    Team* o = q->obj;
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

template<class T> struct Vec {
    int allocator;
    T* first;
    T* last;
    T* end;
    T& operator[](int i) { return first[i]; }
};
struct Plan {
    char pad0[0x18];
    int minimum;
    int maximum;
    float fraction;
    int count;
    Vec<Item*> items;
};
struct Plans {
    Plan* FindAt30(int key);
    Plan* FindAt40(int key);
};
struct Config { char pad0[0x1ec]; Plans* plans; };
struct Manager {
    V64(a)
    virtual Config* GetConfig();
};
extern Manager* g_manager;
struct Clock { char pad0[0x30]; double time; };
extern Clock* g_clock;

template<class T> inline T Clamp(T value, T lo, T hi)
{
    if (value < lo) return lo;
    if (value > hi) return hi;
    return value;
}

struct Ai {
    char pad0[0x40];
    unsigned h;
    int mode;
    char pad48[0x90 - 0x48];
    double started;
    char pad98[0xbc - 0x98];
    int key;
    Plan* plan;
    char padc4[0xd6 - 0xc4];
    bool checkBlocking;
    char padd7;
    int selection;
    int current;
    char pade0[0x10];
    int size;
    void Ai_SelectTargetState();
};

// FUNCTION: 00851ac0
void Ai::Ai_SelectTargetState()
{
    Team* team = Resolve(&g_HandleTable[h & 0xffff], h);
    Entry* first = team->groups.GetNth(0);
    if (!first->CountNotMatching(1))
        return;
    Entry* active = team->groups.GetNth(1);
    Entry* reserve = team->groups.GetNth(2);
    Config* config = g_manager->GetConfig();
    plan = 0;
    current = -1;
    size = reserve->CountNotMatching(1);
    if (selection != -1 && size) {
        reserve->items.GetNth(0);
        if (mode == 1)
            plan = config->plans->FindAt30(key);
        else
            plan = config->plans->FindAt40(key);
        if (plan) {
            const int& cur = current;
            Plan* const& pl = plan;
            int count = team->CountByFlags(1, 1);
            size = (int)Clamp(plan->fraction * count, (float)plan->minimum, (float)plan->maximum);
            size = Clamp(size, 0, reserve->CountNotMatching(1));
            started = g_clock->time;
            current = 0;
            if (plan->count > 0)
                checkBlocking = true;
            while (active->CountNotMatching(1) < size) {
                void* item = reserve->PopFiltered(1);
                active->Add(item);
            }
            active->SetState(6);
            active->Start(pl->items[cur]);
            return;
        }
    }
    reserve->SetState(3);
}
