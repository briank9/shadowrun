// STATUS: MATCH
// DOES: [AI] Rates how much an AI character wants to patrol: not without a path, shortly after a hit or with an opponent in mind.
// NAME: sr::State_Patrol::GetDesire
// sr::State_Patrol::vf3B: patrol priority - 0 if the path is empty, the actor is busy, or the target is close; else +0x2c
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Elem;
struct Path {
  char pad_0[0x1c8];
  Elem** first;                                  // +0x1c8
  Elem** last;                                   // +0x1cc
  int Count() { return first == 0 ? 0 : last - first; }
};
struct Sub {
  virtual void s0(); virtual void s1(); virtual void s2();
  virtual bool Check(float d);
};
struct Tgt { char pad_0[0x468]; int f468; };
struct Actor {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  virtual void v100(); virtual void v101(); virtual void v102();
  virtual unsigned* GetHandlePtr();              // 103
  virtual void v104(); virtual void v105(); virtual void v106(); virtual void v107(); virtual void v108(); virtual void v109();
  V10(v11) V10(v12) V10(v13)
  virtual void v140(); virtual void v141(); virtual void v142(); virtual void v143(); virtual void v144(); virtual void v145(); virtual void v146();
  virtual Tgt* GetTarget(int a);                 // 147 (+0x24c)
  char pad_4[0x180 - 4];
  Sub* sub;                                      // +0x180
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

extern const float g_Five;                       // 0xf0df28 (5.0f)
namespace sr {
struct State_Patrol {
  char pad_0[0x20];
  unsigned handle20;                             // +0x20
  char pad_24[0x2c - 0x24];
  float f2c;                                     // +0x2c
  float vf3B();
};

// FUNCTION: 008030d0
float State_Patrol::vf3B() {
  Actor* act = (Actor*)ResolveH2(&g_HandleTable[handle20 & 0xffff], handle20);
  unsigned* hp = act->GetHandlePtr();
  Path* path = (Path*)ResolveH(&g_HandleTable[*hp & 0xffff], *hp);
  Tgt* t;
  if (path->Count() == 0 || act->sub->Check(g_Five) || ((t = act->GetTarget(1)) != 0 && t->f468 <= 7))
    return 0.0f;
  return f2c;
}
}
