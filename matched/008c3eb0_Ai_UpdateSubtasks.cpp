// STATUS: MATCH
// DOES: [Animation] Per-frame update of the animation of a weapon and the arms that hold it.
// NAME: sr::WeaponAnimStateEngine::Update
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

struct Child {
    float GetActiveChildValue();
};
struct Actor {
    char pad0[0x354];
    unsigned* children;
    char pad358[0x364 - 0x358];
    int active;
    char pad368[0x834 - 0x368];
    char state;
    char pad835[0x849 - 0x835];
    bool alternate;
    char pad84a[0x984 - 0x84a];
    float level;
    bool CheckHandleCode33();
};

#define V1(n) virtual void n();
#define V4(n) V1(n##0) V1(n##1) V1(n##2) V1(n##3)
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Task {
    V4(a) V4(b) V1(c) V1(d) V1(e)
    virtual float Progress();
    V1(f) V1(g)
    virtual void Update(float dt);
    char pad4[0x2d - 4];
    bool looping;
    char pad2e[0x38 - 0x2e];
    float end;
    __forceinline bool Finished() {
        float p = Progress();
        return (end > 0.0f && p >= end) || p >= 1.0f || p < 0.0f;
    }
};

struct Ai {
    V16(a) V4(b) V4(c) V4(d) V1(e)
    virtual void Update(float dt);
    char pad4[0x54 - 4];
    int state;
    char pad58[8];
    Task* current;
    Task* pending;
    char pad68[0x90 - 0x68];
    Task* primary;
    char pad94[8];
    Task* secondary;
    char pada0[0xf4 - 0xa0];
    unsigned h;
    int padf8;
    float value;
    void DispatchFormEvent(int code);
    void ConfigureObjects(float dt);
    bool IsReservedKey();
    void Transition(int state);
    void Ai_UpdateSubtasks(float dt);
};

// FUNCTION: 008c3eb0
void Ai::Ai_UpdateSubtasks(float dt)
{
    Actor* actor = Resolve<Actor>(&g_HandleTable[h & 0xffff], h);
    if (actor->state != 7) {
        if (actor->alternate)
            DispatchFormEvent(0x40);
        else
            DispatchFormEvent(0xe);
    }
    ConfigureObjects(dt);
    if (secondary) {
        Task* task = secondary;
        if (!task->Finished())
            task->Update(dt);
        else
            secondary = 0;
    }
    if (primary) {
        Task* task = primary;
        if (!task->Finished())
            task->Update(dt);
        else
            primary = 0;
    }
    bool reset = IsReservedKey() && !(actor->level > 0.05000000074505806) && !actor->CheckHandleCode33();
    if (((state == -1 || state == -2) && !pending &&
         (!current || (!current->looping && current->Finished()))) || reset)
        Transition(0);
    Update(dt);
    unsigned& active = actor->children[actor->active];
    Child* child = Resolve<Child>(&g_HandleTable[active & 0xffff], active);
    if (child)
        value = child->GetActiveChildValue();
}
