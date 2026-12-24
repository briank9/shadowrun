// STATUS: MATCH
// DOES: [Magic] Carries out a pending teleport: sweeps the actor to the end point, faces its transform along the way it moved, posts the start and end effect events and spawns the effects along the path; cancels and marks the teleport as failed when the actor cannot get there or barely moves.
#include <math.h>
struct Pair {
  int a;
  int b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
struct Kind { int v; Kind(int x) : v(x) {} Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Vec3 {
  float x;
  float y;
  float z;
  Vec3() {}
  float Length() const { float sq = x*x + y*y + z*z; return (float)sqrt((double)sq); }
  Vec3 operator-(const Vec3& o) const { Vec3 r; r.x = x - o.x; r.y = y - o.y; r.z = z - o.z; return r; }
  Vec3 Normalized() const {
    float scale = 1.0f / Length();
    Vec3 result;
    result.x = x * scale;
    result.y = y * scale;
    result.z = z * scale;
    return result;
  }
  Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct Mat {
  Vec3 a;
  Vec3 b;
  Vec3 c;
  Vec3 pos;
  Mat() {}
  __declspec(noinline) Mat& operator=(const Mat& o) { // 0x4ceb80
    a = o.a; b = o.b; c = o.c; pos = o.pos;
    return *this;
  }
  __forceinline Mat(const Mat& o) {
    a = o.a; b = o.b; c = o.c; pos = o.pos;
  }
  void BuildFrame(Vec3* v, int a, int b, int c);   // 0x5294e0
};

struct Info { char pad_0[0x90]; Mat mat; __forceinline Mat GetMat() const { return mat; } };
struct Ref { Info* Get(); int d; };                // 0x4ce200

struct Actor;
struct OrderFormsrEvent;
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();                             // +0x08
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int made, Actor* a, Actor* b, int c, int d, int e, int f, int g, int h);  // +0x18
  void Launch(Actor* t, Actor* a, Actor* b);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(const Pair& team, const Kind& kind, int n, int a, const Mat& m, void* b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);       // 0x71e280
  static void operator delete(void* p);
};

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)
struct Action {
    V16(v0)
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual bool Active();                      // +0x4c
    V4(v5) V4(v6) V4(v7) V16(v8) V4(v9)
    virtual void Notify(int code);              // +0xd0
};
struct ActionRef { Action* Get(); };            // 0x71eac0
struct OwnerRef { int Get(); };                 // 0x6fd750
struct Actor {
    V16(v0) V16(v1)
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b(); virtual void v2c(); virtual void v2d();
    virtual int Make();                         // +0x98
    char pad4[0x18];
    OwnerRef owner;
    char pad1d[0x60-0x1d];
    Ref ref;
    char pad64[0x1c];
    int color;
    char pad84[0xf90-0x84];
    ActionRef action;
    bool Sweep(int, Vec3*, Vec3*, int, float, int); // 0x7d75c0
    bool Active();                              // 0x7afa30
    Kind GetKind();                             // 0x611c90
};
__forceinline void OrderFormsrEvent::Launch(Actor* t, Actor* a, Actor* b) {
    Actor* aa = a;
    SetTarget(t->Make(), aa, b, 0, 0, 0, 0, 0, 0);
    color = t->color;
    Post();
}
struct Data {
    char pad0[0xb0];
    Pair first;
    char padb8[0x138-0xb8];
    Pair last;
    char pad140[0x44];
    unsigned char type;
};
struct DataRef { int h; Data* Get(); };         // 0x8773a0
struct ActorRef { int h; Actor* Get(); };       // 0x71ea70
namespace sr {
struct Teleport {
    V16(v0) V16(v1)
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual void Cancel(int);                   // +0x8c
    char pad4[0x18];
    DataRef data;
    char pad20[0x18];
    ActorRef actor;
    bool linked;
    int pad40;
    int handle;
    char pad48[0xb8-0x48];
    bool failed;
    char padb9[0xd8-0xb9];
    Vec3 start;
    Vec3 end;
    int index;
    char padf4[0x13e - 0xf4];
    bool pending;
    void Update(Data*, Actor*, Vec3*, Vec3*);   // 0x878010
    void SpawnAlongPath(Data*, Actor*, Vec3*);  // 0x877ca0
    void vf18();
};

// FUNCTION: 00878970
void Teleport::vf18()
{
    if (pending) {
        Actor* o = actor.Get();
        Data* d = data.Get();
        __declspec(align(16)) Mat old = o->ref.Get()->GetMat();
        Vec3 target = end;
        if (o->Sweep(o->owner.Get(), &start, &target, d->type, 0.0f, 0)) {
            Action* action = o->action.Get();
            if (action && action->Active()) action->Notify(0x11);
            Vec3 delta = target - old.pos;
            if (!(delta.Length() < 0.1f)) {
                Vec3 dir = delta.Normalized();
                __declspec(align(16)) Mat m;
                m = old;
                m.BuildFrame(&dir, 2, 1, 0);
                if (o->Active()) index = (index + 1) & 7;

                Pair* first = &d->first;
                if (!(*first == g_NoTeam) && !linked) {
                    handle = 0;
                    (new OrderFormsrEvent(*first, o->GetKind(), 3, 0, m, &linked, 0, Order_Callback))->Launch(o, o, o);
                }
                Update(d, o, &delta, &o->ref.Get()->mat.pos);
                SpawnAlongPath(d, o, &delta);
                Pair* last = &d->last;
                if (!(*last == g_NoTeam)) {
                    Info* current = o->ref.Get();
                    m.pos.x = current->mat.pos.x;
                    m.pos.y = current->mat.pos.y;
                    m.pos.z = current->mat.pos.z;
                    (new OrderFormsrEvent(*last, Kind(0x3b), 3, 0, m, 0, 0, Order_Callback))->Launch(o, o, o);
                }
                pending = false;
                return;
            }
        }
        Cancel(1);
        failed = true;
    }
    pending = false;
}
}
