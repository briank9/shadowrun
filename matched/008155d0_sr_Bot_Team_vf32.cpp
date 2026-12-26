// STATUS: MATCH
// DOES: [AI] Per-frame update of a bot that holds a place for its team: goes back when it is too far away and looks where the team wants it to look.
// NAME: sr::Bot_Team::Update
#include <math.h>

struct Vec3 {
    float x, y, z;
    Vec3 operator-(const Vec3& p) const {
        Vec3 v = { x - p.x, y - p.y, z - p.z };
        return v;
    }
    float Length() const { return sqrtf(x*x + y*y + z*z); }
};

struct Angles {
    Vec3 AsVector() { Vec3 v = {x,y,z}; return v; }
    float x, y, z;
    void FromVector(const Vec3* p);
};
struct Info { char pad[0x24]; Vec3 position; };
struct Movement { volatile int active; };

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
#define V64(n) V16(n##0) V16(n##1) V16(n##2) V16(n##3)
struct Actor {
    V64(a) V16(b) V4(c) virtual void v84();
    virtual int Type();                                      // +0x154
    V16(d) V4(e) V4(f) V4(g) virtual void v114();
    virtual Info* GetInfo();                                 // +0x1cc
    V4(h) virtual void v120(); virtual void v121();
    virtual void SetAngles(const Vec3& angle);               // +0x1e8
    V4(i) V4(j) V4(k) virtual void v135(); virtual void v136();
    virtual void SetSpeed(float speed);                      // +0x224
    V16(l) V4(m) virtual void v158(); virtual void v159(); virtual void v160();
    virtual unsigned* GetHandlePtr();                        // +0x284
    Movement* GetMovement();
};
struct PathObj {
    Vec3* FindOrAllocate(Actor*, int*);
    Vec3* SelectEntry(Actor*, int*);
};
struct Tuning {
    V16(a) V16(b) virtual void v32(); virtual void v33(); virtual void v34();
    virtual float GetScale(int, int);                        // +0x8c
};
extern Tuning* g_tuning;
struct __declspec(align(16)) ViewDirection5f8db0 {
    Vec3 axes[9];
    Vec3 direction;
    Vec3 pad78[2];
    ViewDirection5f8db0();
    void Init(Info*, Vec3*);
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
__forceinline void* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}
__forceinline void* ResolveH2(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct BaseState {
    char pad[0x20];
    unsigned handle;
    char pad24[0xc];
    float scale;
    void vf32();
};

namespace sr {
struct Bot_Team : BaseState {
    char pad34[0x14];
    int entry;
    int pad4c;
    int point;
    void StartMove();
    bool vf32();
};

// FUNCTION: 008155d0
bool Bot_Team::vf32()
{
    BaseState::vf32();
    Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle & 0xffff], handle);
    unsigned* hp = act->GetHandlePtr();
    PathObj* path = (PathObj*)ResolveH(&g_HandleTable[*hp & 0xffff], *hp);
    if (!act->GetMovement()->active) {
        Vec3* v = path->FindOrAllocate(act, &point);
        if ((act->GetInfo()->position - *v).Length() > 5.0f) StartMove();
    }
    Vec3* target = path->SelectEntry(act, &entry);
    Info* info = act->GetInfo();
    ViewDirection5f8db0 transform;
    transform.Init(info, target);
    Angles angles;
    angles.FromVector(&transform.direction);
    act->SetAngles(angles.AsVector());
    int type = act->Type();
    float speed = g_tuning->GetScale(3, type) * scale;
    act->SetSpeed(speed);
    return true;
}
}
