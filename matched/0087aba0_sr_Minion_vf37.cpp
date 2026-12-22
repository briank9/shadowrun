// STATUS: MATCH
// DOES: [AI] Summons a minion: finds the nearest valid target in range, tries spawn spots on the navigation map, then gives it a team, a unique name and its first order.
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    WS(const wchar_t* text);                  // 0x467320
    long* Rc() const { return (long*)((char*)s - 4); }
    __forceinline ~WS() {
        if (s != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};

struct Obj;
struct HandleEntry { Obj* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline Obj* Resolve(const unsigned& h) {
  HandleEntry* q = &g_HandleTable[h & 0xffff];
  Obj* o = q->obj; unsigned t = q->tag;
  __declspec(align(8)) volatile HandleEntry e;
  e.obj = o; unsigned hh = h; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Frame;
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float a, float b, float c) : x(a), y(b), z(c) {}
    Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
    Vec3& operator=(const Vec3& v) { x=v.x; y=v.y; z=v.z; return *this; }
    Vec3 operator-(const Vec3& v) const { return Vec3(x-v.x,y-v.y,z-v.z); }
    void operator+=(const Vec3& v) { x+=v.x; y+=v.y; z+=v.z; }
    __forceinline const float& operator[](int i) const { return (&x)[i]; }
    __forceinline float X() const { return x; }
    __forceinline float Y() const { return y; }
    __forceinline float Z() const { return z; }
    float LengthSq() const { return x*x+y*y+z*z; }
    __declspec(noalias) Vec3(const Frame&);                                     // 005cd520
};
struct Frame {
    Vec3 m[3];
    Vec3 pos;
    __forceinline Vec3 Rotate(Vec3 v) const {
        Vec3 r;
        r.x = m[0][0] * v.X() + m[1][0] * v.Y() + m[2][0] * v.Z();
        r.y = m[0][1] * v.X() + m[1][1] * v.Y() + m[2][1] * v.Z();
        r.z = m[0][2] * v.X() + m[1][2] * v.Y() + m[2][2] * v.Z();
        return r;
    }
};
struct Id {
    union { struct { int a, b; }; __int64 value; };
    bool operator==(const Id& v) const { return value == v.value; }
};
extern Id g_nullId;                                         // 01277b08
struct Definition {
    char pad[0xf8];
    Id targeted;
    Id fallback;
    float radius;
    Vec3 offset;
};

struct Team { int id; Team(int); bool Check(const Team*); };
struct Owner { Obj* Get(); };                              // 004f1460
struct Tree { bool IsAncestorOf(Tree*); };                  // 00488ca0
extern Tree* g_targetClass;                                 // 019579e8
struct Body { char pad[0xb4]; Vec3 pos; };
struct BodyRef { unsigned h; Body* Get(); };                 // 004ce200
struct Actor {
    struct VTable {
        void* pad[0x128/4];
        Frame* (__thiscall *GetFrame)(Actor*);
        void* rest[(0x2f4-0x12c)/4];
        float (__thiscall *Height)(Actor*);
    }* vt;
    unsigned handle;
    Tree* type;
    char pad_c[0x10];
    unsigned hRef;
    char pad_20[0x40];
    BodyRef body;
    char pad_64[0x1c];
    Team team;
    Owner owner;
    bool CheckActive(Obj*);                                 // 008dc880
    bool BelowThreshold(Obj*);                              // 008dc7e0
    bool Flagged(Obj*);                                     // 007ab1a0
};
struct Cache;
struct CacheIter {
    Cache* cache;
    int pos;
    CacheIter(Cache* c) : cache(c), pos(0) {}
    void Reset();                                           // 00480c70
    Actor* Next();                                          // 00480de0
    void Release();                                         // 00480d20
};
struct Game { char pad[0x18c]; char cache[1]; };
extern Game* g_game;                                        // 01279074

struct Cell {
    int block, index, pad[3];
    Vec3 pos;
    Cell();                                                 // 005e6e40
};
struct Nav {
    char pad[0x14];
    bool active;
    bool Check(Cell*);                                      // 00594b50
    void Claim(Cell*, Cell*, bool, bool);                   // 00594c00
};
struct World { char pad[0x3c0]; Nav** nav; };
extern World* g_world;                                      // 01279d80
inline Nav* GetNav() { World* w = g_world; Nav** p = w->nav; return *p; }
void FindCell(Vec3*, Cell*, int);                           // 005dc540
extern int g_counter;                                       // 01959cf8
void Format_PlayerNameUnique(WS*, const WS&, Obj*);         // 005c7e50
struct Order {
    virtual void v0(); virtual void v1(); virtual void Dispatch();
    char pad[0x60];
    bool targeted;
    char pad_65[0x1f];
    unsigned handle;
    Vec3 pos;
};
void OnMinionCreated();                                     // 0087a2d0
Order* OrderFormAI_Create(void*, void(*)(), Id*, Vec3*, const Vec3&, int, Team*, int,
                          Id*, int, int, WS*, int);          // 005ce0a0

namespace sr {
struct Minion {
    char pad[0x1c];
    unsigned hRef;
    char pad20[0x18];
    unsigned source;
    void vf37(const Vec3&, int, int, int);
};

// FUNCTION: 0087aba0
void Minion::vf37(const Vec3& target, int, int, int)
{
    Game* game = g_game;
    Definition* def = (Definition*)Resolve(hRef);
    Actor* actor = (Actor*)Resolve(source);
    if (!actor->CheckActive(Resolve(actor->hRef)))
        return;
    __declspec(align(16)) Frame frame(*actor->vt->GetFrame(actor));
    bool found = false;
    Actor* nearest = 0;
    Vec3 goal(target);
    Id* id = &def->targeted;
    if (!(*id == g_nullId)) {
        float best = def->radius * def->radius;
        CacheIter it((Cache*)game->cache);
        it.Reset();
        for (Actor* e = it.Next(); e; e = it.Next()) {
            it.Release();
            if (!e->type->IsAncestorOf(g_targetClass))
                continue;
            Obj* obj = Resolve(e->hRef);
            if (e->BelowThreshold(obj) || !actor->team.Check(&e->team) || e->Flagged(obj))
                continue;
            Body* body = e->body.Get();
            Vec3 p(body->pos.x, body->pos.y, body->pos.z);
            float d = (p - target).LengthSq();
            if (d <= best) {
                best = d;
                nearest = e;
                goal = p;
                found = true;
            }
        }
    }
    if (!found && def->fallback == g_nullId)
        return;

    Vec3 spawn(frame.pos);
    spawn.y -= actor->vt->Height(actor);
    Vec3 local(def->offset);
    Vec3 turned = frame.Rotate(local);
    spawn.x += turned.x; spawn.y += turned.y; spawn.z += turned[2];
    Nav* nav = GetNav();
    if (nav && nav->active) {
        int i = 0;
        do {
            Cell cell;
            spawn.y += 1.0f;
            FindCell(&spawn, &cell, 4);
            if (cell.index != -1 && GetNav()->Check(&cell)) {
                GetNav()->Claim(&cell, &cell, true, true);
                spawn = cell.pos;
                break;
            }
            Vec3 offset(def->offset);
            ++i;
            if (i == 1) offset.x *= -1.0f;
            else if (i == 2) offset.z *= -1.0f;
            else if (i == 3) { offset.x *= -1.0f; offset.z *= -1.0f; }
            spawn = frame.pos;
            Vec3 turned = frame.Rotate(offset);
            spawn.x += turned.x; spawn.y += turned.y; spawn.z += turned.z;
        } while (i < 3);
    }
    Team team(0xff);
    if (actor->team.id == 0) team.id = g_counter + 10;
    else team.id = g_counter + 100;
    ++g_counter;
    g_counter %= 80;
    WS name;
    Format_PlayerNameUnique(&name, L"minion", actor->owner.Get());
    Id* selected = found ? id : &def->fallback;
    Vec3 angles(frame);
    Order* order = OrderFormAI_Create(this, OnMinionCreated, selected, &spawn, angles, 0,
                                      &team, 0, &g_nullId, 0, 0, &name, 0);
    if (nearest) order->handle = nearest->handle;
    else order->handle = 0;
    order->pos = goal;
    order->targeted = found;
    order->Dispatch();
}
}
