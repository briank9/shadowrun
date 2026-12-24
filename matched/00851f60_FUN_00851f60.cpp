// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [AI] Puts the bots that protect the artifact carrier into the first group and picks a plan for the way.
// NAME: sr::teame_ctfAttack::PlanWithCarrier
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
struct Unit;
struct Node2;
struct Tree { bool IsAncestorOf(Node2* n); };              // 0x488ca0
extern Node2* g_nodeEnd;                                   // 0x195414c
struct EntryList { int data; Entry* GetNth(int idx); };    // 0x480a20
struct Entry {
    V64(a) V4(b) V4(c) V4(d) V1(e) V1(f) V1(g)
    virtual void Add(void* item);                          // +0x13c
    int CountNotMatching(int v);                           // 0x845eb0
    void* PopFiltered(int v);                              // 0x845dc0
    void SetState(int state);                              // 0x847770
    void Start(Item* item);                                // 0x847f80
    void SetTarget(void* target);                          // 0x847a20
    void* FindNearest(const Vec3& pos, int filter);        // 0x846330
};
struct Team {
    char pad4[0x8c];
    EntryList groups;                                      // +0x8c
    int CountByFlags(int a, int b);                        // 0x843de0
};
struct Obj;
struct Handle { unsigned h; Obj* Get(); };                 // 0x845060
struct Unit {
    V64(a) V64(b) V16(c) V16(d)
    virtual Handle* GetOwnerHandle();                      // +0x280
};
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    Obj* o = q->obj;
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
template<class T> struct Vec { int allocator; T* first; T* last; T* end; T& operator[](int i) { return first[i]; } };
struct Plan {
    char pad0[0x18];
    int minimum;                                           // +0x18
    int maximum;                                           // +0x1c
    float fraction;                                        // +0x20
    int count;
    Vec<Item*> items;                                      // +0x28
};
struct Plans { Plan* Select(Unit* actor, int* selection, int mode, Vec3 pos, int a, int b); };   // 0x858b00
struct Config { char pad0[0x1ec]; Plans* plans; };
struct Manager {
    V64(a)
    virtual Config* GetConfig();                           // +0x100
    int pad4;
    Tree* tree;                                            // +0x08
};
extern Manager* g_manager;                                 // 0x127905c
struct Clock { char pad0[0x30]; double time; };
extern Clock* g_clock;                                     // 0x126deec
template<class T> inline T Clamp(const T& value, T lo, T hi) { if (value < lo) return lo; if (value > hi) return hi; return value; }
struct Ai {
    char pad0[0x40];
    unsigned h;                                            // +0x40
    int mode;                                              // +0x44
    char pad48[0x68 - 0x48];
    int home[8];                                           // +0x68
    double started;                                        // +0x88
    char pad90[0xbc - 0x90];
    Plan* plan;                                            // +0xbc
    char padc0[0xd0 - 0xc0];
    bool loop, done;                                       // +0xd0, +0xd1
    char padd2[3];
    bool useMode;                                          // +0xd5
    bool checkBlocking;                                    // +0xd6
    char padd7;
    int selection;                                         // +0xd8
    char paddc[0xf4 - 0xdc];
    int size;                                              // +0xf4
    bool flagF8;                                           // +0xf8
    char padf9[0x108 - 0xf9];
    Vec3 origin;                                           // +0x108
    Vec3 position;                                         // +0x114
    unsigned target;                                       // +0x120
    void ProcessPairs(Entry* group, int a, int b, bool flag);   // 0x853d20
    void SelectTargetState();                              // 0x851ac0
    void FUN_00851f60();
};
__forceinline void MoveAll(Entry* to, Entry* from) {
    while (from->CountNotMatching(1) > 0) {
        void* item = from->PopFiltered(0);
        to->Add(item);
    }
}
// FUNCTION: 00851f60
void Ai::FUN_00851f60() {
    Team* team = (Team*)Resolve(&g_HandleTable[h & 0xffff], h);
    EntryList* groups = &team->groups;
    checkBlocking = false;
    done = false;
    loop = false;
    Entry* first = groups->GetNth(0);
    Entry* active = groups->GetNth(1);
    Entry* reserve = groups->GetNth(2);
    Config* config = g_manager->GetConfig();
    Vec3 pos = origin;
    MoveAll(reserve, active);
    MoveAll(reserve, first);
    Unit* unit = (Unit*)Resolve(&g_HandleTable[target & 0xffff], target);
    if (!unit) return;
    unit->GetOwnerHandle()->Get();
    first->Add(unit);
    if (useMode)
        plan = config->plans->Select(unit, &selection, 1, pos, 1, 1);
    else
        plan = config->plans->Select(unit, &selection, 0, pos, 1, 1);
    size = team->CountByFlags(1, 1);
    if (plan) {
        int count = team->CountByFlags(1, 1);
        size = (int)Clamp(plan->fraction * count, (float)plan->minimum, (float)plan->maximum);
        size = Clamp(size, 1, team->CountByFlags(1, 1));
    }
    while (first->CountNotMatching(1) < size && reserve->CountNotMatching(1) > 0) {
        void* item = reserve->FindNearest(position, 4);
        if (!item) break;
        first->Add(item);
    }
    if (selection == -1) {
        first->SetState(2);
        first->SetTarget(home);
    } else {
        started = g_clock->time;
        first->SetState(6);
        first->Start(plan->items[selection]);
    }
    ProcessPairs(reserve, 3, 4, flagF8);
    mode = 3;
    if (!g_manager->tree->IsAncestorOf(g_nodeEnd)) SelectTargetState();
}
