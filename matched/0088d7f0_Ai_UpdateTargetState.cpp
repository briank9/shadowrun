// STATUS: 99.3% XMM register allocation (xmm3/xmm4, mulsd dest) in direction normalization.
#include <math.h>

struct Vec3 {
  float x, y, z;
  Vec3() {}
  Vec3(const Vec3& v) : x(v.x), y(v.y), z(v.z) {}
  bool Close(const Vec3&, const Vec3&) const;   // 0x4a8f40
  static const Vec3& Zero();                    // 0x4a8ec0
  static const Vec3& Epsilon();                 // 0x4a8f00
  __forceinline void Normalize() {
    float xx = x, yy = y, zz = z;
    float sq = xx*xx + yy*yy + zz*zz;
    float len = (float)sqrt((double)sq);
    float inv = 1.0f / len;
    x = xx*inv; y = yy*inv; z = zz*inv;
  }
};
struct __declspec(align(16)) Mat { Vec3 axis[3], pos; };
struct Pair {
  int a, b;
  bool operator==(const Pair&) const;            // 0x447b30
};
extern Pair g_NoTeam;                           // 0x1277b08
struct Kind { unsigned v; Kind(); Kind(const Kind&); };
struct WString {
  wchar_t* s;
  WString(const wchar_t*);                      // 0x467320
  ~WString();                                   // 0x40114f
};

struct Inst;
struct Orders {
  void Forward(int, Inst*, Inst*, int, int, int, int, int, int, const WString&, int); // 0x8ab490
};
Orders* Global_GetOrders();                     // 0x8a3160
struct Type { bool IsA(int type); };            // 0x488ca0
extern int g_ActorType, g_PlayerType;
struct Info { char pad[0x338]; int id; };
struct InfoRef { Info* Get(); };                // 0x6fd750
#define V5(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d(); virtual void n##e();
#define V10(n) V5(n##1) V5(n##2)
struct Controller {
  V10(a) V10(b) V10(c) V10(d) V10(e) V10(f) V10(g)
  virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73();
  virtual bool Test(Inst*);                     // +0x128
  bool Active();                                // 0x77e230
};
struct CtrlRef { Controller* Get(); };          // 0x71eac0
struct Inst {
  V10(a) V10(b) V10(c) V5(d)
  virtual Mat GetMat();                         // +0x8c
  int field4;
  Type* type;
  char padC[0x1c - 0xc];
  InfoRef info;
  char pad1d[0x80 - 0x1d];
  int color;
  char pad84[0x984 - 0x84];
  float time;
  char pad988[0xf90 - 0x988];
  CtrlRef controller;
  Pair GetPair(int i);                          // 0x93f950
  void GetPositionWithOffset(Vec3*);             // 0x7ab420
  void ComputeBlendParams(Inst*, int, int*, float*, int*); // 0x941ed0
  Kind GetKind();                               // 0x611c90
};
struct Mode {
  char pad[0x348];
  bool blend;
  char pad349[0x4cf - 0x349];
  bool useActorPair;
  Pair GetPair(int i);                          // 0x888580
};
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, const volatile unsigned& h) {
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

struct Lookup;
struct WeaponDamageCallback {
  int data[3];
  static void* operator new(unsigned size, void* heap); // 0x401401
  static void operator delete(void* p, void* heap);
  WeaponDamageCallback(Lookup*, bool) throw();                 // 0x8898b0
};
extern char g_Heap;
void Order_Callback();                          // 0x7fc340
struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void SetTarget(int, Inst*, Inst*, int, int, int, int, int, int);
  virtual void v7(); virtual void v8();
  virtual void SetDirection(const Vec3&);
  virtual void SetPosition(const Vec3&);
  char pad4[0x80];
  int color;
  char pad88[0xe0 - 0x88];
  WeaponDamageCallback* callback;
  char padE4[0xc];
  int blend;
  float weight;
  char padF8[8];
  OrderFormsrEvent(const Pair&, const Kind&, int, int, const Mat&, int, int, void (*)()); // 0x7f9f50
  static void* operator new(unsigned size);     // 0x71e280
  static void operator delete(void* p);
};
struct InstRef { Inst* Get(); };               // 0x4dbf00
struct Action { int field0; bool skip; int index; InstRef ref; };
struct Lookup {
  char pad[0x1c];
  volatile unsigned mode;
  char pad20[0x428 - 0x20];
  bool silent;
  char pad429[0x44c - 0x429];
  volatile unsigned target;
  void Ai_UpdateTargetState(Action* action);
};

// FUNCTION: 0088d7f0
void Lookup::Ai_UpdateTargetState(Action* action) {
  Mode* m = (Mode*)Resolve(&g_HandleTable[mode & 0xffff], mode);
  Inst* b = (Inst*)Resolve(&g_HandleTable[target & 0xffff], target);
  if (!b || b->time > 0.05f || action->skip) return;
  Inst* a = action->ref.Get();
  if (!a || !a->type->IsA(g_ActorType)) return;
  bool skipOrders = silent;
  if (!skipOrders) {
    b->controller.Get();
    if (a->type->IsA(g_PlayerType)) {
      Controller* c = a->controller.Get();
      if (c) {
        int bid = b->info.Get()->id;
        int aid = a->info.Get()->id;
        if (c->Active() && !c->Test(b))
          Global_GetOrders()->Forward(7, a, b, -1, bid, -1, 0, 0x13, 0, L"", 0);
        Global_GetOrders()->Forward(4, b, a, -1, aid, -1, 0, 0x13, 0, L"", 0);
        if (c->Active())
          Global_GetOrders()->Forward(3, a, b, -1, bid, -1, 0, 0x13, 0, L"", 0);
      }
    }
  }
  Pair p = g_NoTeam;
  if (m->useActorPair) p = b->GetPair(action->index);
  if (p == g_NoTeam) p = m->GetPair(action->index);
  Mat mat = a->GetMat();
  Vec3 pos;
  b->GetPositionWithOffset(&pos);
  int blend = 0;
  float weight = 1.0f;
  int flags = 0;
  if (m->blend && a->type->IsA(g_PlayerType))
    a->ComputeBlendParams(b, 0, &blend, &weight, &flags);
  Kind k = a->GetKind();
  if (blend) k.v = (k.v & 0xfffc0003) | (flags << 2);
  OrderFormsrEvent* ev = new OrderFormsrEvent(p, k, 3, 0, mat, 0, 0, Order_Callback);
  __declspec(align(16)) Vec3 from = b->GetMat().pos;
  __declspec(align(16)) Vec3 to = a->GetMat().pos;
  ev->callback = new (&g_Heap) WeaponDamageCallback(this, true);
  ev->SetTarget(0, a, b, 0, 0, 0, 0, 1, 0);
  ev->color = b->color;
  Vec3 dir;
  dir.x = to.x - from.x;
  dir.y = to.y - from.y;
  dir.z = to.z - from.z;
  if (!dir.Close(Vec3::Zero(), Vec3::Epsilon())) dir.Normalize();
  else { dir.x = 0; dir.y = 1; dir.z = 0; }
  ev->SetDirection(dir);
  ev->SetPosition(pos);
  if (blend) { float w = weight; ev->blend = blend; ev->weight = w; }
  ev->Post();
}
