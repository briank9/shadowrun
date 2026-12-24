// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Animation] Plays an overlay such as a shot, with the effect of the shell that is thrown out or the flash.
// NAME: sr::WeaponAnimStateEngine::PlayOverlay
struct Pair {
  int a, b;
  bool operator!=(const Pair& o) const;            // 0x4afad0
};
extern Pair g_NoTeam;                              // 0x1277b08
extern int g_typeX;                                // 0x1277a54
struct Kind { int v; Kind(const Kind& o); };
void __cdecl Order_Callback();                     // 0x7fc340

struct Slot { int Get(); };                        // 0x6a4fd0
struct Z { char pad_0[0x36c]; unsigned flags; char pad_370[0x110]; Pair team; };
struct ZTab { Z* Lookup(); };                      // 0x77d080
struct Y {
  char pad_0[0x1c];
  ZTab tab;
  Slot* SubA();                                    // 0x887b10
  Slot* SubB();                                    // 0x887ae0
};
struct X { Y* Lookup(); };                         // 0x71eb40
struct Ent {
  X* Current();                                    // 0x93f060
  bool IsBusy();                                   // 0x7a96f0
  Kind GetKind();                                  // 0x611c90
};
struct Hnd { unsigned h; Ent* Get(); };            // 0x71ea70

struct OrderFormsrEvent {
  virtual void v0(); virtual void v1();
  virtual void Post();
  virtual void v3(); virtual void v4(); virtual void v5();
  virtual void Send(int a, Ent* b, Ent* c, int d, int e, int f, int g, int h, int i);
  OrderFormsrEvent(Pair* team, const Kind& kind, int n, int a, int b, int c, int d, void (__cdecl* cb)());  // 0x7f9f50
  char pad_4[0xfc];
  static void* operator new(unsigned size);        // 0x71e280
  static void operator delete(void* p);
};

struct TypeInfo { bool IsA(int t); };              // 0x488ca0
struct SubT { int d; TypeInfo* type; char pad_8[0xc]; bool b14; };

struct Sub {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void Play(float t, int k);               // +0x30
  virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12();
  virtual void Reset();                            // +0x4c
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c();
  virtual int Id();                                // +0x74
  char pad_4[0x20];
  SubT* t;                                         // +0x24
  char pad_28[0xc];
  float time;                                      // +0x34
};

struct AnimStateEngine {
  Sub* MapState(int s);                            // 0x4b0660
  void vf19(int code);                             // 0x4b16a0
  void vf1A(int code);                             // 0x4b1580
};

struct WeaponAnimStateEngine : AnimStateEngine {
  char pad_0[0x90];
  Sub* s90;
  Sub* s94;
  int i98;
  Sub* s9c;
  char pad_a0[0x54];
  Hnd hnd;                                         // +0xf4
  bool busy;                                       // +0xf8
  char pad_f9[7];
  bool f100;
  __forceinline void Start(int code) {
    Sub* n = MapState(code);
    if (n == 0)
      return;
    n->Reset();
    n->Play(0.0f, 0);
    s9c = n;
  }
  void vf1A(int code);
};

// FUNCTION: 008c3140
void WeaponAnimStateEngine::vf1A(int code)
{
  if ((code >= 4 && code <= 6) || (code >= 0x41 && code <= 0x43)) {
    Ent* ent = hnd.Get();
    X* cur = ent->Current();
    Y* y = 0;
    Z* z = 0;
    if (cur != 0) {
      y = cur->Lookup();
      if (y != 0)
        z = y->tab.Lookup();
    }
    if ((code == 4 || code == 0x41) && s94 != 0 && f100 && y != 0) {
      f100 = 0;
      Pair* team = &z->team;
      if (*team != g_NoTeam) {
        int a = y->SubA()->Get();
        int b = y->SubB()->Get();
        if (ent->IsBusy() == busy && a != 0) {
          OrderFormsrEvent* ev = new OrderFormsrEvent(team, ent->GetKind(), 3, 0, 0, 0, 0, Order_Callback);
          ev->Send(0, ent, ent, a, 0, b, 0, 1, 0);
          ev->Post();
        }
      }
    }
    if (y != 0) {
      unsigned f = z->flags & 1;
      if ((f && (code == 5 || code == 0x42)) || (f != 1 && (code == 4 || code == 0x41)))
        f100 = 1;
    }
    Sub* s = s94;
    i98 = 0;
    if (s != 0 && s->Id() == code) {
      s->Play(s->time, 0);
      return;
    }
    s94 = MapState(code);
    if (s94 != 0)
      s94->Play(s94->time, 0);
    return;
  }
  if (code >= 0x20 && code <= 0x23) {
    { Sub* p = s9c; if (p != 0) { p->Id(); p->Id(); } }
    Start(code);
    return;
  }
  if (code >= 0x46 && code <= 0x47) {
    if (s9c != 0) s9c->Id();
    Start(code);
    return;
  }
  if (code >= 0x48 && code <= 0x4b) {
    { Sub* p = s9c; if (p != 0) { p->Id(); p->Id(); } }
    Start(code);
    return;
  }
  if (code >= 0x44 && code <= 0x45) {
    if (s9c != 0) s9c->Id();
    Start(code);
    return;
  }
    if (busy) {
      Sub* s = MapState(code);
      if (s != 0) {
        SubT* t = s->t;
        if (t != 0 && t->type->IsA(g_typeX) && t->b14) {
          s->Play(s->time, 0);
          s90 = s;
          return;
        }
      }
      switch (code) {
      case 0x3b: case 0x3c: case 0x3d: case 0x3e: case 0x3f:
        if (MapState(code) != 0) {
          AnimStateEngine::vf19(code);
          return;
        }
      }
    }
    AnimStateEngine::vf1A(code);
    return;
}
