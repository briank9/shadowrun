// STATUS: MATCH
// DOES: [Effects] Probably: creates the footstep effect of a character, but not while he is smoke.
// NAME: sr::Biped::CreateStepEffect
struct Pair {
  int a, b;
  bool operator==(const Pair& o) const { return a == o.a && b == o.b; }
};
extern Pair g_NoTeam;                              // 0x1277b08
void __cdecl Entity_CloneFromTemplate();           // 0x7fc340
struct Mat34;

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Setup(int a, void* b, void* c, void* d, int e, int f, int g, int h, int i);
  char pad_4[0x80];
  int color;                                       // +0x84
  char pad_88[0x78];
  OrderFormsrEvent(Pair* team, const int& kind, int n, int a, Mat34* m, int b, int c, void (__cdecl* cb)());  // 0x7f9f50
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct Ent { char pad_0[0x7f0]; Pair team; };
struct HandleEntry { Ent* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline Ent* ResolveH(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  Ent* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return e.obj;
  return 0;
}

struct Svc {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
  virtual void v28(); virtual void v29(); virtual void v2a();
  virtual bool IsAuthority();                      // +0xac
};
extern Svc* g_svc;                                 // 0x127905c

struct Class {
  virtual void v0();
  char pad_4[0x18];
  unsigned handle;                                 // +0x1c
  char pad_20[0x60];
  int color;                                       // +0x80
  char pad_84[0x900];
  float progress;                                  // +0x984
  char pad_988[0x368];
  bool alt;                                        // +0xcf0
  char pad_cf1[0x5f];
  int kindA;                                       // +0xd50
  int kindB;                                       // +0xd54
  void PostOrderFormEvent(void* p);
};

// FUNCTION: 009615a0
void Class::PostOrderFormEvent(void* p) {
  Ent* e = ResolveH(&g_HandleTable[handle & 0xffff], handle);
  Svc* s = g_svc;
  Pair* team = &e->team;
  if (*team == g_NoTeam) return;
  if (progress >= 1.0f) return;
  if (!s->IsAuthority()) return;
  OrderFormsrEvent* ev;
  if (alt)
    ev = new OrderFormsrEvent(team, kindB, 3, 0, 0, 0, 0, Entity_CloneFromTemplate);
  else
    ev = new OrderFormsrEvent(team, kindA, 3, 0, 0, 0, 0, Entity_CloneFromTemplate);
  ev->Setup(0, this, this, p, 0, 0, 0, 1, 0);
  ev->color = color;
  ev->Post();
}
