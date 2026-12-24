// STATUS: MATCH
// DOES: [Magic] Brings all dead or bleeding team mates in reach back to life on the server and holds back essence of the caster.
// NAME: sr::Resurrection::ReviveInReach
#include <math.h>
#include <intrin.h>
template<class T> inline T J_(T x){ return x ? x : x; }

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
    __forceinline void Append(T value) {
        int i = capacity;
        Resize(i + 1);
        data[i] = value;
    }
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3 operator-(const Vec3& o) const {
        Vec3 r;
        r.x = x - o.x;
        r.y = y - o.y;
        r.z = z - o.z;
        return r;
    }
    Vec3* FromDir(const Vec3& dir);                   // 0x4e6980
};
struct Pair {
    int a, b;
    Pair(const Pair& o) : a(o.a), b(o.b) {}
};
extern Pair g_noTeam;                                // 0x1277b08
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* Resolve(HandleEntry* p, unsigned h) {
    volatile HandleEntry* q = p;
    void* o = q->obj;
    unsigned t = q->tag;
    volatile HandleEntry e;
    e.obj = o;
    unsigned hh = h;
    e.tag = t;
    unsigned __int64 a = e.tag, b = hh;
    if (a == b) return e.obj;
    return 0;
}
template<class T> struct Ref {
    unsigned h;
    __forceinline T* Peek() const { return (T*)Resolve(&g_HandleTable[h & 0xffff], h); }
    T* GetOr(T* fallback) const {
        T* result = Peek();
        return result ? result : fallback;
    }
    T* Get();
};

struct Biped;
struct Actor;
struct Player { char pad0[0x11c]; Ref<Biped> biped; };
struct Info {
    char pad0[0x10];
    int key;
    char pad14[0x84 - 0x14];
    int mask;
    char pad88[0x138 - 0x88];
    float maxDist;
    float amount;
    float maxAngle;
};
struct Transform { char pad0[0xb4]; Vec3 pos; };
struct Team { int id; bool Matches(Team&); };
struct Biped {
    V16(a) V16(b) V16(c) V16(d) V16(e) V16(f) V16(g) V16(h)
    V4(ii) virtual void ia1(); virtual void ib1(); virtual void ic1();
    virtual void Apply(Biped*, Actor*);               // +0x21c
    V16(j) V16(k) V4(l) V4(m) V4(n)
    virtual int GetValue(int);                        // +0x2d0
    unsigned short id;
    char pad06[0x1c - 6];
    Ref<void> data;
    char pad20[8];
    unsigned flags;
    char pad2c[0x60 - 0x2c];
    Ref<Transform> transform;
    char pad64[0x80 - 0x64];
    Team team;
    char pad84[0x2d8 - 0x84];
    bool down;
    char pad2d9[0x904 - 0x2d9];
    bool processed;
    char pad905[0x998 - 0x905];
    float amount;
    char pad99c[0xf90 - 0x99c];
    Ref<Player> owner;
    bool Active(void*);                               // 0x8dc880
    bool Flag3() const { return (flags >> 3) & 1; }
    bool NeedsRespawn(void*);                         // 0x96b9c0
    void GetDirection(Vec3*);                         // 0x77d520
    void SetTime();                                   // 0x7a9600
    void Notify(Biped*);                              // 0x93f4d0
    void Activate();                                  // 0x93f6b0
};
struct Change {
    static void* operator new(unsigned size);         // 0x71e4a0
    static void operator delete(void*);
};
struct BipedBleedOutChange : Change {
    int data[10];
    BipedBleedOutChange(Biped*, int, bool, Pair, Pair, int);
};
struct BipedResurrectionChange : Change {
    int data[8];
    BipedResurrectionChange(Biped*, Array<unsigned short>&, int, int);
};
struct Cache { int data[4]; };
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();                                     // 0x480c70
    Player* Next();                                   // 0x480de0
    void Release();                                   // 0x480d20
};
struct World {
    char pad0[0x9c];
    Cache players;
    char padac[0x10d - 0xac];
    bool active;
    Biped* RespawnPlayer(Player*, const Vec3&, const Vec3&, bool, int);
    void QueueApply(Change*);
};
struct Game {
    V16(a) V4(b) V4(c) virtual void d0(); virtual void d1(); virtual void d2();
    virtual bool Skip(Player*);                        // +0x6c
    V16(e) V4(f) V4(g) virtual void h0();
    virtual bool Ready();                              // +0xd4
    virtual void Update(Biped*);                       // +0xd8
    int Adjustment(Player*);                           // 0x7532f0
    void Notify(Biped*, Biped*);                       // 0x759260
};
extern Game* g_game;                                   // 0x127905c
extern World* g_world;                                 // 0x1279074
struct Actor {
    char pad0[0x1c];
    Ref<Info> info;
    char pad20[0x38 - 0x20];
    Ref<Biped> biped;
    char pad3c[0xe8 - 0x3c];
    int value;
    bool Exclude(Biped*, Biped*, int);                 // 0x867540
    bool WithinRange(const Vec3&, const Vec3&, const Vec3&, Info*); // 0x866120
    void UpdateBleedOut();
};

// 0x00866120 only reads the vectors. Keeping its body visible lets the caller
// reuse its position components across the call.
__declspec(noinline) bool Actor::WithinRange(const Vec3& a, const Vec3& dir, const Vec3& b, Info* cfg)
{
    Vec3 d = a - b;
    float lenSq = d.y * d.y + d.x * d.x + d.z * d.z;
    float len = (float)sqrt((double)lenSq);
    if (len < cfg->maxDist) {
        float inv = (float)(1.0 / len);
        Vec3 n(inv * d.x, inv * d.y, inv * d.z);
        float c = dir.y * n.y + dir.x * n.x + dir.z * n.z;
        if (c < -1.0f) c = -1.0f;
        else if (c > 1.0f) c = 1.0f;
        float angle = fabsf(acosf(c));
        if (angle <= cfg->maxAngle) return true;
    }
    return false;
}

// FUNCTION: 00867850
void Actor::UpdateBleedOut()
{
    // Keep the saved actor on the stack, with a plain read for WithinRange.
    struct Self { Actor* p; } saved;
    Actor* volatile& currentActor = saved.p;
    Actor* p = J_(this);
    currentActor = p;
    _ReadWriteBarrier();
    Info* cfg = p->info.Peek();
    p = (Actor*)((char*)p + 0x38);
    Ref<Biped>* br = J_((Ref<Biped>*)p);
    Biped* source = br->Peek();
    void* data = source->data.Peek();
    Game* game = g_game;
    World* world = g_world;
    if (!world->active || !source || !source->Active(data) || source->processed) return;

    Array<unsigned short> affected;
    Game* rules = g_game;
    Biped* active = br->Get();
    Player* owner = active->owner.Get();
    CacheIter it(&world->players);
    it.Reset();
    for (Player* player = it.Next(); player; player = it.Next()) {
        it.Release();
        if (rules->Skip(player)) continue;
        Biped* target = player->biped.Get();
        if (!target || target->Flag3() || !source->team.Matches(target->team)) continue;
        bool respawn = target->NeedsRespawn(target->data.Get());
        bool down = target->down;
        if ((!respawn && !down) || target->processed || currentActor->Exclude(target, source, 0)) continue;

        Transform* basis = source->transform.Get();
        Vec3 pos;
        pos.x = basis->pos.x;
        pos.y = basis->pos.y;
        pos.z = basis->pos.z;
        Vec3 dir;
        source->GetDirection(&dir);
        Transform* t = target->transform.Get();
        Vec3 dest = t->pos;
        if (!saved.p->WithinRange(pos, dir, dest, cfg)) continue;
        target->processed = true;
        if (respawn) {
            Vec3 location = t->pos;
            Vec3 angles;
            angles.FromDir(pos - location);
            Biped* body = world->RespawnPlayer(player, location, angles, true, 1);
            if (!body) continue;
            float amt = cfg->amount;
            body->amount = amt;
            body->Apply(source, currentActor);
            body->SetTime();
            target->Notify(body);
            Game* current = g_game;
            if (!current->Ready()) current->Update(body);
            else body->Activate();
            affected.Append(body->id);
            game->Notify(source, body);
        } else {
            World* current = g_world;
            if (current->active)
                current->QueueApply(new BipedBleedOutChange(target, 0, false, g_noTeam, g_noTeam, 0));
            target->Apply(source, currentActor);
            affected.Append(target->id);
            game->Notify(source, target);
        }
    }

    if (affected.capacity > 0) {
        int amount = (~cfg->key & cfg->mask) | (~cfg->mask & cfg->key);
        if (owner) {
            amount += g_game->Adjustment(owner);
            if (amount < 0) amount = 0;
        }
        Actor* action = currentActor;
        if (action->value == -1) action->value = source->GetValue(amount);
        world->QueueApply(new BipedResurrectionChange(source, affected, action->value, amount));
    }
}
