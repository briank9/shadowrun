// STATUS: MATCH
// DOES: [AI] Picks a plan and enough bots to fetch the artifact when nobody carries it.
// NAME: sr::teame_ctfAttack::PlanWithoutCarrier
#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)

struct Vec3 {
    float x, y, z;
    Vec3(const Vec3& p) : x(p.x), y(p.y), z(p.z) {}
};
struct Item;
struct Entry;
struct EntryList { int data; Entry* GetNth(int idx); };
struct Entry {
    V64(a) V4(b) V4(c) V4(d) V1(e) V1(f) V1(g)
    virtual void Add(void* item);
    char pad4[0x1f8 - 4];
    EntryList items;
    int CountNotMatching(int v);
    void* PopFiltered(int v);
    void SetState(int state);
    void Start(Item* item);
    void CopyFrom(EntryList* list);
    void SetTarget(Item* target);
    void* FindNearest(const Vec3& pos, int filter);
};
struct Team {
    V64(a) V16(b) V4(c) V1(d)
    virtual int GetLevel();
    char pad4[0x8c - 4];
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
    T* volatile first;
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
    Plan* Select(Entry* actor, int* selection, int mode, Vec3 pos, int flag);
};
struct Config { char pad0[0x1ec]; Plans* plans; };
struct Level;
struct Manager {
    V64(a)
    virtual Config* GetConfig();
    V64(b) V16(c) V4(d) V4(e) V1(f) V1(g) V1(h) V1(i)
    virtual bool HasPlans();
    Level* FindLevel(int key);
    int CountUnsettled(Level* level);
};
extern Manager* g_manager;
struct Clock { char pad0[0x30]; double time; };
extern Clock* g_clock;

template<class T> inline T Clamp(const T& value, T lo, T hi)
{
    if (value < lo) return lo;
    if (value > hi) return hi;
    return value;
}

struct Ai {
    char pad0[0x40];
    unsigned h;
    int mode;
    char pad48[0x58 - 0x48];
    EntryList targets;
    char pad5c[0x88 - 0x5c];
    double started;
    char pad90[0xbc - 0x90];
    Plan* plan;
    char padc0[0xd0 - 0xc0];
    bool loop, done;
    char padd2[4];
    bool checkBlocking;
    char padd7;
    int selection;
    char paddc[0xec - 0xdc];
    int size;
    char padf0[8];
    bool flagF8;
    char padf9[0x114 - 0xf9];
    Vec3 position;
    void ProcessPairs(Entry* group, int a, int b, bool flag);
    Item* DefaultTarget();
    void Ai_SelectTargetState();
    void Layout_ApplyAdaptiveSize();
};

__forceinline void MoveAll(Entry* to, Entry* from)
{
    while (from->CountNotMatching(1) > 0) {
        void* item = from->PopFiltered(0);
        to->Add(item);
    }
}

// FUNCTION: 008522f0
void Ai::Layout_ApplyAdaptiveSize()
{
    Team* team = Resolve(&g_HandleTable[h & 0xffff], h);
    EntryList* groups = &team->groups;
    Manager* initial = g_manager;
    Level* level = initial->FindLevel(team->GetLevel());
    if (!level) return;
    checkBlocking = false;
    done = false;
    loop = false;
    Entry* first = groups->GetNth(0);
    Entry* active = groups->GetNth(1);
    Entry* reserve = groups->GetNth(2);
    Manager* manager = g_manager;
    Config* config = manager->GetConfig();
    MoveAll(reserve, active);
    MoveAll(reserve, first);
    ProcessPairs(reserve, 3, 4, flagF8);
    if (!reserve->CountNotMatching(1)) return;
    Entry* actor = reserve->items.GetNth(0);
    if (reserve->CountNotMatching(1) == 1 && g_manager->CountUnsettled(level) > 1) {
        mode = 0;
        return;
    }
    selection = -1;
    plan = 0;
    if (manager->HasPlans())
        plan = config->plans->Select(actor, &selection, 1, position, 1);
    if (plan) {
        int count = team->CountByFlags(1, 1);
        size = (int)Clamp(plan->fraction * count, (float)plan->minimum, (float)plan->maximum);
    } else {
        size = (int)((float)team->CountByFlags(1, 1) * 0.75);
        if (size < 3) size = 3;
    }
    int available = reserve->CountNotMatching(1);
    if (size < 1)
        available = 1;
    else if (size <= available)
        available = size;
    size = available;
    while (first->CountNotMatching(1) < size) {
        void* item = reserve->FindNearest(position, 4);
        first->Add(item);
    }
    if (selection == -1) {
        first->SetState(1);
        if (manager->HasPlans())
            first->CopyFrom(&targets);
        else
            first->SetTarget(DefaultTarget());
    } else {
        started = g_clock->time;
        first->SetState(6);
        int index = selection;
        first->Start(plan->items[index]);
    }
    mode = 1;
    Ai_SelectTargetState();
}
