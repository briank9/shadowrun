// STATUS: MATCH
// DOES: [Animation] Updates the overlay that plays while the weapon fires.
// NAME: sr::WeaponAnimStateEngine::UpdateShotOverlay
__forceinline void C4(float& v, const float& lo, const float& hi) { if (v < lo) v = lo; else if (v > hi) v = hi; }
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
template<class T> __forceinline T* Resolve(HandleEntry* p, unsigned h)
{
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return (T*)e.obj;
    return 0;
}

struct Pair {
    int a, b;
    bool operator!=(const Pair& o) const;          // 0x4afad0
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(); Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Actor;
struct OrderFormsrEvent {
    virtual void v0(); virtual void v1();
    virtual void Post();
    virtual void v3(); virtual void v4(); virtual void v5();
    virtual void Send(int a, Actor* b, Actor* c, int d, int e, int f, int g, int h, int i);
    char pad_4[0xfc];
    OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, int m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
    static void* operator new(unsigned size);       // 0x71e280
    static void operator delete(void* p);
};

struct Info {
    char pad[0x36c];
    unsigned flags;
    char pad370[0x480 - 0x370];
    Pair team;
};
struct InfoRef { Info* Get(); };                   // 0x77d080
struct Sub6a { int Resolve(); };                   // 0x6a4fd0
struct Unit {
    char pad[0x1c];
    InfoRef info;
    Sub6a* GetA();                                 // 0x887b10
    Sub6a* GetB();                                 // 0x887ae0
};
struct Slot { Unit* Lookup(); };                   // 0x71eb40
struct Actor {
    char pad0[0x364];
    int mode;
    Slot* Current();                               // 0x93f060
    char IsBusy();                                 // 0x7a96f0
    bool IsReady();                                // 0x93ffc0
    Kind GetKind();                                // 0x611c90
    __forceinline Unit* GetUnit() {
        Slot* s = Current();
        Unit* u = 0;
        if (s) u = s->Lookup();
        return u;
    }
};
struct ActorRef { unsigned h; Actor* Get(); };     // 0x71ea70

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)

struct Task {
    V4(a) V4(b) V1(c) V1(d) V1(e)
    virtual float Progress();                      // 0x2c
    virtual void Play(float t, int f);             // 0x30
    V1(g)
    virtual void Update(float dt);                 // 0x38
    V4(h) V4(i) V4(j) V1(k) V1(l)
    virtual int Kind();                            // 0x74
    char pad4[0x28 - 4];
    int type;
    char pad2c[0x34 - 0x2c];
    float time;
    float end;
};

struct Ai {
    char pad0[0x94];
    Task* active;
    Task* last;
    char pad9c[0xf4 - 0x9c];
    ActorRef owner;
    char busy;
    char padf9[0x100 - 0xf9];
    char flag;
    bool Check1();                                 // 0x8c1400
    bool Check2();                                 // 0x8c1450
    void DispatchFormEvent(int code);              // 0x8c3140
    Task* Find(int key);                           // 0x4b0660
    __forceinline void RefreshFlag() {
        Unit* u = owner.Get()->GetUnit();
        if (u && (u->info.Get()->flags & 1))
            flag = 1;
    }
    __forceinline void Refresh() {
        Unit* u = owner.Get()->GetUnit();
        if (u) u->info.Get();
    }
    __forceinline void Select(int key) {
        Task* t = active;
        last = 0;
        if (t && t->Kind() == key) {
            t->Play(t->time, 0);
        } else {
            t = Find(key);
            active = t;
            if (t) t->Play(t->time, 0);
        }
    }
    void ConfigureObjects(float dt);
};

// FUNCTION: 008c3a10
void Ai::ConfigureObjects(float dt)
{
    Actor* actor = Resolve<Actor>(&g_HandleTable[owner.h & 0xffff], owner.h);
    Task* task = active;
    if (!task) return;
    float p = task->Progress();
    float r = -1.0f;
    if (task->end > 0.0f && p >= task->end)
        r = p - task->end;
    else if (p >= 1.0f)
        r = p - 1.0;
    Unit* u = actor->GetUnit();
    if (p >= 0.14f && u && flag) {
        Info* info = u->info.Get();
        if (((info->flags & 1) != 0 && (task->type == 5 || task->type == 0x42)) ||
            ((info->flags & 1) != 1 && (task->type == 4 || task->type == 0x41))) {
            Pair* team = &info->team;
            flag = 0;
            if (*team != g_NoTeam) {
                int a = u->GetA()->Resolve();
                int b = u->GetB()->Resolve();
                if (actor->IsBusy() == busy && a) {
                    OrderFormsrEvent* ev = new OrderFormsrEvent(*team, actor->GetKind(), 3, 0, 0, 0, 0, Order_Callback);
                    ev->Send(0, actor, actor, a, 0, b, 0, 1, 0);
                    ev->Post();
                }
            }
        }
    }
    if (r >= 0.0f) {
    C4(r, 0.0f, 1.0f);
    int t = task->type;
    if (t == 4 || t == 0x41) {
        if (busy) {
            if (actor->mode == 3 && (Check1() || Check2())) {
                if (actor->IsReady()) DispatchFormEvent(0x42);
                else DispatchFormEvent(0x43);
            } else if (actor->IsReady()) {
                RefreshFlag();
                Select(5);
            } else {
                Refresh();
                Select(6);
            }
        } else {
            RefreshFlag();
            Select(5);
        }
        if (active) active->Play(r, 0);
    } else if (t == 5 || t == 0x42) {
        active = 0;
    } else if (t == 6 || t == 0x43) {
        last = task;
        active = 0;
    }
    } else {
        task->Update(dt);
    }
}
