// STATUS: MATCH
// DOES: [AI] Per-frame update: a bot switches Smartlink on while it fights an enemy and off otherwise, and follows which enemy it is locked on to.
// NAME: sr::Bot_SmartLink::Update
#define V4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16(n) V4(n##a) V4(n##b) V4(n##c) V4(n##d)

struct NodeType { bool IsAncestorOf(NodeType*); }; // 0x488ca0
extern NodeType* g_type;                          // 0x1279d84
struct Object {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f)
    virtual void g0(); virtual void g1(); virtual void g2();
    virtual bool IsReady();                       // +0x18c
    int pad4;
    NodeType* type;
    char padc[0x8c - 0xc];
    struct CacheData { void* list; } children;
    void Process(Object*);                        // 0x5c2200
};
struct ObjectRef {
    unsigned handle;
    Object* Get();                                // 0x5bf2d0
};
struct RootRef { Object* Get(); };                // 0x5988c0
struct CacheIter {
    Object::CacheData* cache;
    void* it;
    CacheIter(Object::CacheData&);                // 0x586c70
    Object* FindNext();                           // 0x480de0
    void Advance();                               // 0x480d20
};
struct EntryMask {
    int mask;
    bool enabled;
    bool Allows(int);                             // 0x4e9f30
};
struct Probe { bool Check(bool, bool); };          // 0x5f8eb0
struct Target {
    char pad[0x1c];
    ObjectRef ref;
    char pad20[0x144 - 0x20];
    EntryMask entries;
    char pad14c[0x16c - 0x14c];
    unsigned short id;
    char pad16e[0x320 - 0x16e];
    Probe probe;
    char pad321[0x446 - 0x321];
    bool blocked;
    bool IsValid();                               // 0x5ce760
};
struct LinkData {
    char pad[0x1e3];
    bool disabled;
    char pad1e4[0x29c - 0x1e4];
    bool busy;
    char pad29d[0x434 - 0x29d];
    int enabled;
    char pad438[0x44a - 0x438];
    bool active;
    void SetPending(unsigned short);              // 0x952c90
    void Reset();                                 // 0x952cb0
};
struct Info { int pad[3]; int level; };
#pragma pack(push, 4)
struct Actor {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f) virtual void g();
    virtual int GetKind();                        // +0x154
    V16(h)
    virtual RootRef* GetRoot();                   // +0x198
    V16(i) V16(j) V4(k) V4(l) V4(m) virtual void n0(); virtual void n1();
    virtual Target* GetTarget(int);               // +0x254
    char pad4[0x30 - 4];
    double time;
    char pad38[0x184 - 0x38];
    Info* info;
    char pad188[0x1d8 - 0x188];
    LinkData* link;
    bool CanTriggerByMode(int);                   // 0x5c6480
    void Enable(int);                             // 0x770ed0
    void Disable(int);                            // 0x7700a0
    float GetElapsed();                           // 0x5c6d70
};
#pragma pack(pop)
struct HandleEntry { Actor* actor; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Actor* Resolve(volatile HandleEntry* p, const volatile unsigned& handle)
{
    Actor* obj = p->actor;
    unsigned tag = p->tag;
    volatile HandleEntry e;
    e.actor = obj;
    unsigned h = handle;
    e.tag = tag;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = h;
    if (a == b) return e.actor;
    return 0;
}
namespace gaia {
struct State_nullLower {
    V16(a) V16(b) V16(c) V4(d) V4(e) virtual void f();
    virtual int GetMode();                        // +0xe4
    char pad4[0x20 - 4];
    unsigned handle;
    char pad24[0x40 - 0x24];
    bool vf32();                                  // 0x5b7db0
};
}
#undef V4
#undef V16
namespace sr {
struct Bot_SmartLink : gaia::State_nullLower {
    double delay, timeout, lostAt, elapsed;
    unsigned short tracked, linked;
    bool ready, reset, lost;                // +0x64, +0x65, +0x66
    bool vf32();
};

// FUNCTION: 008199c0
bool Bot_SmartLink::vf32()
{
    gaia::State_nullLower::vf32();
    Actor* actor = Resolve(&g_HandleTable[handle & 0xffff], handle);
    LinkData* data = actor->link;
    if (!data->enabled) return true;
    if (actor->CanTriggerByMode(GetMode())) {
        if (!data->active) actor->Enable(16);
        return true;
    }
    if (data->disabled || data->busy) {
        if (data->active) actor->Disable(16);
        return true;
    }

    Target* target = actor->GetTarget(1);
    if (target && actor->info->level >= 2 &&
        target->entries.Allows(actor->GetKind()) && !target->blocked) {
        if (!data->active) actor->Enable(16);
    } else if (data->active) {
        actor->Disable(16);
    }

    bool available = false;
    if (target) {
        if (target->probe.Check(true, true)) available = true;
        if (target->id != tracked) {
            elapsed = 0.0;
            lost = false;
            if (tracked) {
                tracked = 0;
                ready = false;
                reset = true;
                data->Reset();
            } else if (available && target->IsValid() && target->entries.enabled &&
                       target->entries.Allows(actor->GetKind())) {
                tracked = target->id;
                reset = false;
            }
            return true;
        }
        if (available && target->IsValid() && target->entries.Allows(actor->GetKind())) {
            reset = false;
            lost = false;
            if (elapsed < delay) elapsed += actor->GetElapsed();
            if (!ready && elapsed >= delay) {
                elapsed = delay;
                data->SetPending(target->id);
                ready = true;
                linked = target->id;
            }
            if (ready) {
                CacheIter outer(actor->GetRoot()->Get()->children);
                while (Object* group = outer.FindNext()) {
                    outer.Advance();
                    CacheIter inner(group->children);
                    ObjectRef ref = target->ref;
                    Object* obj = ref.Get();
                    if (obj) {
                        while (Object* node = inner.FindNext()) {
                            inner.Advance();
                            if (node->type->IsAncestorOf(g_type) && node->IsReady())
                                node->Process(obj);
                        }
                    }
                }
            }
            return true;
        }
    }
    if (tracked) {
        if (!available) {
            elapsed = 0.0;
        } else {
            elapsed -= actor->GetElapsed();
            if (!(elapsed < 0.0)) return true;
            elapsed = 0.0;
            if (lost) {
                if (!(actor->time - lostAt > timeout)) return true;
            } else {
                if (ready) {
                    lost = true;
                    lostAt = actor->time;
                }
                return true;
            }
        }
        ready = false;
        reset = true;
        data->Reset();
        lost = false;
        tracked = 0;
    }
    return true;
}
}
