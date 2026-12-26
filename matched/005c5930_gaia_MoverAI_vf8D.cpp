// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Works out which characters the AI has noticed, judges them again and reacts to new ones.
// NAME: gaia::MoverAI::UpdateTargets
#define _SECURE_SCL 0
#include <vector>
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V144(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3) V16(n##4) V16(n##5) V16(n##6) V16(n##7) V16(n##8)

struct TeamRef { int Resolve(); };
struct Owner {
    V16(a) V16(b) V16(c) V16(d) V16(e)
    V4(f) virtual void v54();
    virtual int Identity();                                  // +0x154
    virtual void v56(); virtual void v57();
    V4(g) V4(h) V4(i) virtual void v64(); virtual void v65();
    virtual TeamRef* GetTeam();                              // +0x198
    char pad8[0x30-8];
    double time;
    char pad38[0xc8-0x38];
    bool valid;
};
struct HandleEntry { Owner* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Owner* Resolve(HandleEntry* p, unsigned h) {
    unsigned hh = h;
    volatile HandleEntry* q = p;
    Owner* o = q->obj; unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    e.tag = t;
    unsigned __int64 a = e.tag;
    unsigned __int64 b = hh;
    if (a == b) return e.obj;
    return 0;
}

struct Cache {
    int data;
    bool active;
    bool IsTypeTwo(int);
    bool Check(int);
};
struct Distance { float x,y,z,squared; };
struct Threat5ce5a0 {
    V4(a) virtual void v4();
    virtual bool AlwaysUpdate();
    virtual int Evaluate(bool);
    virtual void Refresh();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual void Update();                                   // +0x2c
    char pad8[0x10-8];
    int frame;
    char pad14[0x1c-0x14];
    unsigned handle;
    char pad20[0x144-0x20];
    Cache cache;
    char pad14c[0x170-0x14c];
    Distance nearPos;
    char pad180[0x200-0x180];
    Distance farPos;
    char pad210[0x444-0x210];
    bool special, flag445, flag446, flag447;
    char pad448[0x46c-0x448];
    int category;
    char pad470[0x488-0x470];
    double timestamp;
    char pad490[2];
    bool enabled, flag493, changed;
    bool IsVisible();
    bool IsMarked();
    void CacheData();
    ~Threat5ce5a0();
    Owner* Get() { return Resolve(&g_HandleTable[handle & 0xffff], handle); }
    Distance& GetDistance() { return IsVisible() || special ? nearPos : farPos; }
};
struct Listener {
    V4(a) V4(b) V4(c) virtual void va(); virtual void vb();
    virtual void Changed(Threat5ce5a0*);
    virtual void Found(Threat5ce5a0*);
    V4(d) V4(e)
    virtual void Nearby(Threat5ce5a0*);
    virtual void Enabled(Threat5ce5a0*);
    virtual void Alert(Threat5ce5a0*);
};
template<> inline void std::allocator<Threat5ce5a0*>::deallocate(Threat5ce5a0** p, size_t) {
    Mem_FreeOrRelease(p,g_heap);
}
typedef std::vector<Threat5ce5a0*> Entries;
struct Player {};
struct PlayerRef { Player* Get(); };
struct Body {
    char pad[0x10];
    PlayerRef player;
    bool Active();
};
struct List {};
struct Iterator {
    List* list;
    int cursor;
    void Begin();
    void Next();
    Player* Get();
    Iterator(List* src) : list(src), cursor(0) { Begin(); }
};
struct World { char pad0[0x17c]; List players; };
struct Settings { char pad0[12]; float radius; };
extern World* world;
extern Settings* settings;
extern int currentFrame;

namespace gaia {
struct MoverAI : Owner {
    virtual void v67();
    V16(j) V16(k) V4(l) V4(m)
    virtual Threat5ce5a0* Create(Player*);                           // +0x240
    virtual void NotifyChange();
    virtual void v92();
    virtual int GetState(int);
    V4(n) V4(o) virtual void v9c(); virtual void v9d();
    virtual double Delay(Threat5ce5a0*);
    char padD0[0x180-0xd0];
    Listener* listener;
    char pad184[0x1d8-0x184];
    Body* body;
    char pad1dc[0x1ec-0x1dc];
    float radius;
    char pad1f0[0x228-0x1f0];
    Entries primary;
    Entries secondary;
    bool Has(Player*);
    void Retire(Threat5ce5a0*);
    void UpdateTimer();
    void vf8D();
};

// FUNCTION: 005c5930
void MoverAI::vf8D() {
    if (!body->Active()) return;
    int state = GetState(0);
    Iterator iter(&world->players);
    Player* self = body->player.Get();
    Entries first, second;
    for (Player* p = iter.Get(); p; p = iter.Get()) {
        iter.Next();
        if (p == self || Has(p)) continue;
        Threat5ce5a0* e = Create(p);
        if (!e) continue;
        e->Refresh();
        switch (e->Evaluate(false)) {
        case 0: first.push_back(e); break;
        case 1: second.push_back(e); break;
        case 2:
            e->~Threat5ce5a0();
            Mem_FreeOrRelease(e,g_heap);
            e = 0;
            continue;
        }
        e->Update();
    }
    bool evaluate = true;
    for (Entries::iterator it = primary.begin(); it != primary.end();) {
        Threat5ce5a0* e = *it;
        e->Refresh();
        e->Update();
        if (evaluate || currentFrame == e->frame) {
            switch ((*it)->Evaluate(evaluate)) {
            case 2:
                it = primary.erase(it);
                Retire(e);
                break;
            case 1:
                it = primary.erase(it);
                second.push_back(e);
                break;
            case 0:
                evaluate = false;
                ++it;
                break;
            }
        } else ++it;
    }
    for (Entries::iterator it = secondary.begin(); it != secondary.end();) {
        Threat5ce5a0* e = *it;
        e->Refresh();
        e->Update();
        if (currentFrame == e->frame || e->AlwaysUpdate()) {
            switch ((*it)->Evaluate(false)) {
            case 2:
                it = secondary.erase(it);
                Retire(e);
                break;
            case 0:
                e->CacheData();
                it = secondary.erase(it);
                first.push_back(e);
                break;
            case 1:
                ++it;
                break;
            }
        } else ++it;
    }
    primary.insert(primary.end(),first.begin(),first.end());
    secondary.insert(secondary.end(),second.begin(),second.end());
    for (Entries::iterator it = primary.begin(); it != primary.end(); ++it) {
        Threat5ce5a0* e = *it;
        e->Update();
        if (!e->enabled) {
            double elapsed = time - e->timestamp;
            if (elapsed >= Delay(e) && e->GetDistance().squared <= radius * radius) {
                e->enabled = true;
                listener->Enabled(e);
            }
        }
        if (e->enabled) {
            if (e->changed) {
                if (e->cache.IsTypeTwo(Identity())) {
                    Owner* o = e->Get();
                    if (o && o->valid && o->GetTeam()->Resolve() == GetTeam()->Resolve())
                        listener->Found(e);
                }
                if (e->IsVisible() && (!e->cache.IsTypeTwo(Identity()) ||
                       e->IsMarked() || e->special))
                    listener->Found(e);
            }
            if (e->flag447 && e->IsVisible()) listener->Changed(e);
            if (e->flag446) listener->Alert(e);
        }
        if (e->IsVisible() && e->GetDistance().squared < (float)(settings->radius * settings->radius)
            && e->cache.Check(Identity()) && e->cache.active)
            listener->Nearby(e);
    }
    UpdateTimer();
    if (primary.size() > 3) {
        int count = 0;
        for (Entries::iterator it = primary.begin(); it != primary.end();) {
            Threat5ce5a0* e = *it;
            e->Update();
            if (e->cache.active || e->category == 6) ++it;
            else if (count >= 3) {
                it = primary.erase(it);
            } else {
                ++count;
                ++it;
            }
        }
    }
    if (state != GetState(0)) NotifyChange();
}
}
