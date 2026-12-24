// STATUS: MATCH
// DOES: [AI] Notes the time when a bot found no way to an artifact that nobody carries, so that it waits before it tries again.
// NAME: sr::Bot_Flag::OnNoPath
// sr::Bot_Flag::vf18: copy the owner's timer (+0x30 double) into +0x5c when the flag is active and nothing blocks it
#define V10(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4(); \
  virtual void a##5(); virtual void a##6(); virtual void a##7(); virtual void a##8(); virtual void a##9();
struct Team { char pad_0[0xa68]; int fa68; };
struct Info {
  volatile int kind;                                      // +0
  char pad_4[0x74 - 4];
  Team* t74;                                     // +0x74
  Team* t78;                                     // +0x78
};
struct Owner {
  char pad_0[0x30];
  double d30;                                    // +0x30
  Info* GetInfo();                               // 0x5bdcd0
};
struct Carrier { bool HasValidHandle(); };       // 0x88e160
struct Game {
  V10(v0) V10(v1) V10(v2) V10(v3) V10(v4) V10(v5) V10(v6) V10(v7) V10(v8) V10(v9)
  V10(v10) V10(v11) V10(v12) V10(v13) V10(v14)
  virtual void v150();
  virtual unsigned* GetHandlePtr(int a);         // 151 (+0x25c)
  virtual void v152(); virtual void v153(); virtual void v154(); virtual void v155(); virtual void v156();
  virtual bool IsBlocked();                      // 157 (+0x274)
};
extern Game* g_game;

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

namespace sr {
struct Bot_Flag {
  char pad_0[0x20];
  unsigned handle20;                             // +0x20
  char pad_24[0x5c - 0x24];
  float f5c;                                     // +0x5c
  void vf18(int a);
};

// FUNCTION: 008137d0
void Bot_Flag::vf18(int a) {
  Owner* o = (Owner*)ResolveH2(&g_HandleTable[handle20 & 0xffff], handle20);
  unsigned* hp = g_game->GetHandlePtr(0);
  Carrier* c = (Carrier*)ResolveH(&g_HandleTable[*hp & 0xffff], *hp);
  Info* inf = o->GetInfo();
  Team* t;
  if (inf->kind == 6) t = inf->t78; else t = inf->t74;
  if (t->fa68 != 0) {
    if (c == 0 || (!c->HasValidHandle() && !g_game->IsBlocked()))
      f5c = (float)o->d30;
  }
}
}
