// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD /arch:SSE2
// DOES: [Input] Carries out a control command of the player, such as shoot, reload, jump, zoom, pick up, open the selection wheel or the pause menu.
// NAME: sr::ControlsManager::HandleCommand
// sr::ControlsManager::vf12: input command dispatcher (real size 3470 bytes, TSV 698)

struct Pawn;
struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

__forceinline void* Resolve(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  unsigned hh = h;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = hh;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

__forceinline void* ResolveLate(HandleEntry* p, const unsigned& h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  volatile HandleEntry e;
  e.obj = o;
  e.tag = t;
  unsigned __int64 a = e.tag;
  unsigned __int64 b = h;
  if (a == b) return ((HandleEntry&)e).obj;
  return 0;
}

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };

struct WString {
  wchar_t* s;
  void Assign(const wchar_t* p);   // 0x467320
  WString(const wchar_t* p) { Assign(p); }
  ~WString() throw();              // 0x40114f
};
extern const wchar_t g_emptyW[];   // 0xf0d35c

struct ReceiverDataMsg { void* vftable; int id; int b; int c; int data; };
extern char ReceiverDataMsg_vftable[];
extern void* g_EventDispatcher;    // 0x1279268
void __cdecl EventDispatcher_Broadcast(void* msg, void* dispatcher);

struct Hnd {
  unsigned h;
  Pawn* Get();   // 0x71ea70
};
struct Sub1c { unsigned h; int Get(); };   // 0x6fd750
struct Slot { void* Get(); };              // 0x71eb40
struct Prop {
  virtual void q00();
  virtual void q01();
  virtual void q02();
  virtual void q03();
  virtual void q04();
  virtual void q05();
  virtual void q06();
  virtual void q07();
  virtual void q08();
  virtual void q09();
  virtual void q0a();
  virtual void q0b();
  virtual void q0c();
  virtual void q0d();
  virtual void q0e();
  virtual void q0f();
  virtual void q10();
  virtual void q11();
  virtual void q12();
  virtual void q13();
  virtual void q14();
  virtual void q15();
  virtual void q16();
  virtual void q17();
  virtual void q18();
  virtual void q19();
  virtual void q1a();
  virtual void q1b();
  virtual void q1c();
  virtual void q1d();
  virtual void q1e();
  virtual void q1f();
  virtual void q20();
  virtual void q21();
  virtual void q22();
  virtual void q23();
  virtual void q24();
  virtual void q25();
  virtual void q26();
  virtual void q27();
  virtual void q28();
  virtual void q29();
  virtual void q2a();
  virtual void Use(int a);
};
struct PropFetch { Prop* Get(int k); };
struct Spell {
  char pad_0[0x1b8];
  float f1b8;
  bool Busy();        // 0x8f2270
  void Prepare();     // 0x8f4950
  void Run(int a, int b);   // 0x8f9450
};
struct SpellHolder { Spell* Get(); };   // 0x74c0d0

struct Pawn {
  virtual void p00();
  virtual void p01();
  virtual void p02();
  virtual void p03();
  virtual void p04();
  virtual void p05();
  virtual void p06();
  virtual void p07();
  virtual void p08();
  virtual void p09();
  virtual void p0a();
  virtual void p0b();
  virtual void p0c();
  virtual void p0d();
  virtual void p0e();
  virtual void p0f();
  virtual void p10();
  virtual void p11();
  virtual void p12();
  virtual void p13();
  virtual void p14();
  virtual void p15();
  virtual void p16();
  virtual void p17();
  virtual void p18();
  virtual void p19();
  virtual void p1a();
  virtual void p1b();
  virtual void p1c();
  virtual void p1d();
  virtual void p1e();
  virtual void p1f();
  virtual void p20();
  virtual void p21();
  virtual void p22();
  virtual void p23();
  virtual void p24();
  virtual void p25();
  virtual void p26();
  virtual void p27();
  virtual void p28();
  virtual void p29();
  virtual void p2a();
  virtual void p2b();
  virtual void p2c();
  virtual void p2d();
  virtual void p2e();
  virtual void p2f();
  virtual void p30();
  virtual void p31();
  virtual void p32();
  virtual void p33();
  virtual void p34();
  virtual void p35();
  virtual void p36();
  virtual void p37();
  virtual void p38();
  virtual void p39();
  virtual void p3a();
  virtual void p3b();
  virtual void p3c();
  virtual void p3d();
  virtual void p3e();
  virtual void p3f();
  virtual void p40();
  virtual void p41();
  virtual void p42();
  virtual void p43();
  virtual void p44();
  virtual void p45();
  virtual void p46();
  virtual void p47();
  virtual void p48();
  virtual void p49();
  virtual void p4a();
  virtual void p4b();
  virtual void p4c();
  virtual void p4d();
  virtual void p4e();
  virtual void p4f();
  virtual void p50();
  virtual void p51();
  virtual void p52();
  virtual void p53();
  virtual void p54();
  virtual void p55();
  virtual void p56();
  virtual void p57();
  virtual void p58();
  virtual void p59();
  virtual void p5a();
  virtual void p5b();
  virtual void p5c();
  virtual void p5d();
  virtual void p5e();
  virtual void p5f();
  virtual void p60();
  virtual void p61();
  virtual void p62();
  virtual void p63();
  virtual void p64();
  virtual void p65();
  virtual void p66();
  virtual void p67();
  virtual void p68();
  virtual void p69();
  virtual void p6a();
  virtual void p6b();
  virtual void p6c();
  virtual void p6d();
  virtual void p6e();
  virtual void p6f();
  virtual void p70();
  virtual void p71();
  virtual void p72();
  virtual void p73();
  virtual void p74();
  virtual void p75();
  virtual void p76();
  virtual void p77();
  virtual void p78();
  virtual void p79();
  virtual void p7a();
  virtual void p7b();
  virtual void p7c();
  virtual void p7d();
  virtual void p7e();
  virtual void p7f();
  virtual void p80();
  virtual void p81();
  virtual void p82();
  virtual void p83();
  virtual void p84();
  virtual void p85();
  virtual void p86();
  virtual void p87();
  virtual void p88();
  virtual void p89();
  virtual void p8a();
  virtual void p8b();
  virtual void p8c();
  virtual void p8d();
  virtual void p8e();
  virtual void p8f();
  virtual void p90();
  virtual void vf244();
  virtual void vf248();
  virtual void p93();
  virtual void vf250(int a);
  virtual void p95();
  virtual void p96();
  virtual void vf25c(int a);
  virtual void vf260(int a);
  virtual void p99();
  virtual void p9a();
  virtual void vf26c(int a);
  virtual void p9c();
  virtual void p9d();
  virtual void p9e();
  virtual void vf27c(void* a);
  char pad_4[0x18];
  Sub1c sub1c;
  char pad_20[0x834 - 0x20];
  char f834;
  char pad_835[0xcf2 - 0x835];
  bool fcf2;
  bool fcf3;
  bool fcf4;
  bool IsBusy();                 // 0x797810
  bool TestFlag(int f);          // 0x7a9760
  void SetFlag(int f, int v);    // 0x7ab680
  Slot* CurSlot();               // 0x93f060
  bool SlotAvail(char k);          // 0x9403f0
  Slot* GetSlot(unsigned char k);          // 0x93f0a0
  Slot* AltSlot();               // 0x93f080
  unsigned char CurIdx();        // 0x93f0c0
  int FindSlot(void* o);         // 0x9405c0
  void SetCam(int a);            // 0x7b2a30
  void Alert(int a);             // 0x7ad000
  bool IsIdle();                 // 0x959570
  void UpdateCam();              // 0x798120
  bool HasProp(int k);           // 0x7d83e0
  Prop* GetProp(int k);          // 0x7d5e30
  bool Grab(int h, int* kind);   // 0x9444d0
  bool SubReady();               // 0x9403a0
  int State438();                // 0x7b0350
  void Notify(int k);            // 0x966050
};

struct Ent {
  virtual void e00();
  virtual void e01();
  virtual void e02();
  virtual void e03();
  virtual void e04();
  virtual void e05();
  virtual void e06();
  virtual void e07();
  virtual void e08();
  virtual void e09();
  virtual void e0a();
  virtual void e0b();
  virtual void e0c();
  virtual void e0d();
  virtual void e0e();
  virtual void e0f();
  virtual void e10();
  virtual void e11();
  virtual void e12();
  virtual void e13();
  virtual void e14();
  virtual void e15();
  virtual int vf58();
  virtual void e17();
  virtual void e18();
  virtual void e19();
  virtual void e1a();
  virtual void e1b();
  virtual void e1c();
  virtual void e1d();
  virtual void e1e();
  virtual void e1f();
  virtual void e20();
  virtual void e21();
  virtual void e22();
  virtual void e23();
  virtual void e24();
  virtual void e25();
  virtual void e26();
  virtual void e27();
  virtual void e28();
  virtual void e29();
  virtual void e2a();
  virtual void e2b();
  virtual void e2c();
  virtual void e2d();
  virtual void e2e();
  virtual void e2f();
  virtual void e30();
  virtual void e31();
  virtual void e32();
  virtual void e33();
  virtual void e34();
  virtual void e35();
  virtual void e36();
  virtual void e37();
  virtual void e38();
  virtual void e39();
  virtual void e3a();
  virtual void e3b();
  virtual void e3c();
  virtual void e3d();
  virtual void e3e();
  virtual void e3f();
  virtual void e40();
  virtual void e41();
  virtual void e42();
  virtual void e43();
  virtual void e44();
  virtual void e45();
  virtual void e46();
  virtual void e47();
  virtual void e48();
  virtual void e49();
  virtual void e4a();
  virtual void e4b();
  virtual void e4c();
  virtual void e4d();
  virtual void e4e();
  virtual void e4f();
  virtual void e50();
  virtual void e51();
  virtual void e52();
  virtual void e53();
  virtual void e54();
  virtual void e55();
  virtual void e56();
  virtual void e57();
  virtual void e58();
  virtual void e59();
  virtual bool vf168(int a);
  char pad_4[0xfc];
  int f100;
  char pad_104[0x11c - 0x104];
  Hnd h11c;
  char pad_120[0x2e4 - 0x120];
  SpellHolder spells;
  bool Forward(int msg, float a, float b, int c);   // 0x7c5260
  bool InMenu(int a, int b, int c);                 // 0x7c4cf0
  bool Muted();                                     // 0x7c2d00
  void Menu2();                                     // 0x7c4e70
  void MenuSel(int k);                              // 0x7c4fb0
  void Equip(int k);                                // 0x77ebe0
  void Offset();                                    // 0x780150
};

struct Hud {
  virtual void h00();
  virtual void h01();
  virtual void h02();
  virtual void h03();
  virtual void h04();
  virtual void h05();
  virtual void h06();
  virtual void h07();
  virtual void h08();
  virtual void h09();
  virtual void h0a();
  virtual void h0b();
  virtual void h0c();
  virtual void h0d();
  virtual void h0e();
  virtual void h0f();
  virtual void h10();
  virtual void h11();
  virtual void h12();
  virtual void h13();
  virtual void h14();
  virtual void h15();
  virtual void h16();
  virtual void h17();
  virtual void h18();
  virtual void h19();
  virtual void h1a();
  virtual void h1b();
  virtual void h1c();
  virtual void h1d();
  virtual void h1e();
  virtual void h1f();
  virtual void h20();
  virtual void h21();
  virtual void h22();
  virtual void h23();
  virtual bool vf90();
  virtual void h25();
  virtual void h26();
  virtual void h27();
  virtual void h28();
  virtual void h29();
  virtual bool vfa8(hkBool b);
  virtual bool vfac();
  virtual void h2c();
  virtual void h2d();
  virtual void h2e();
  virtual void h2f();
  virtual void h30();
  virtual void h31();
  virtual void h32();
  virtual void h33();
  virtual void h34();
  virtual void h35();
  virtual void h36();
  virtual void h37();
  virtual void h38();
  virtual void h39();
  virtual bool vfe8(Ent* e);
};
extern Hud* g_hud;            // 0x127905c
struct Avail {   virtual void a00();
  virtual void a01();
  virtual void a02();
  virtual void a03();
  virtual void a04();
  virtual void a05();
  virtual void a06();
  virtual void a07();
  virtual bool vf20(int a); };
extern Avail* g_avail;        // 0x1279680
struct Game { char pad[0x278]; bool f278; };
extern Game* g_game;          // 0x1279fd8
struct Opts { char pad[0x650]; bool f650; };
extern Opts* g_opts;          // 0x1277b7c
extern bool g_1942c78;
struct NetMgr { bool IsLast(); };   // 0x734be0
extern NetMgr* g_net;         // 0x194352c
struct Console {   virtual void c00();
  virtual void c01();
  virtual void c02();
  virtual void c03();
  virtual void c04();
  virtual void c05();
  virtual void c06();
  virtual void c07();
  virtual void c08();
  virtual void c09();
  virtual void c0a();
  virtual void c0b();
  virtual void c0c();
  virtual void c0d();
  virtual void c0e();
  virtual void c0f();
  virtual void c10();
  virtual void c11();
  virtual void c12();
  virtual void c13();
  virtual void c14();
  virtual void c15();
  virtual void vf58(WString* s); };
extern Console* g_console;    // 0x1279348
void __cdecl CallIfEnabled(int v);   // 0x711c80
void __cdecl NetForward(int v);      // 0x711cb0
void __cdecl DispatchReady(int v);   // 0x713d10
struct Ctl {   virtual void k00();
  virtual void k01();
  virtual void k02();
  virtual void k03();
  virtual void k04();
  virtual void k05();
  virtual void k06();
  virtual void k07();
  virtual void k08();
  virtual void k09();
  virtual void k0a();
  virtual void k0b();
  virtual void k0c();
  virtual void k0d();
  virtual void k0e();
  virtual void k0f();
  virtual void k10();
  virtual void k11();
  virtual void k12();
  virtual void k13();
  virtual bool vf50(); };

namespace sr {
struct ControlsManager {
  virtual void m00();
  virtual void m01();
  virtual void m02();
  virtual void m03();
  virtual void m04();
  virtual void m05();
  virtual void m06();
  virtual void m07();
  virtual void m08();
  virtual void m09();
  virtual void m0a();
  virtual void m0b();
  virtual void m0c();
  virtual void m0d();
  virtual void m0e();
  virtual void vf3c(float a, float b);
  virtual void m10();
  virtual void vf44(float a, float b);
  virtual bool vf12(int msg, float a, float b, int mode, int p6, int p7);
  char pad_4[0xc];
  unsigned h10;
  char pad_14[8];
  float f1c;
  unsigned h20;
  char pad_24[0xed - 0x24];
  bool fed;
  bool fee;
  bool fef;
  float ff0;
  char pad_f4[0x1b8 - 0xf4];
  bool f1b8;
  void Refresh();                       // 0x79a000
  void Toggle();                        // 0x79a7a0
  void Reset6(Pawn* p, Ent* e);         // 0x798bb0
  void Set6(Pawn* p, Ent* e);           // 0x798c30
};
}

using namespace sr;

// FUNCTION: 0079b530
bool ControlsManager::vf12(int msg, float a, float b, int mode, int p6, int p7) {
  Ent* ent = (Ent*)Resolve(&g_HandleTable[h10 & 0xffff], h10);
  unsigned ph = ent->h11c.h;
  Pawn* pawn = (Pawn*)ResolveLate(&g_HandleTable[ph & 0xffff], ent->h11c.h);
  Hud* hud = g_hud;
  if (hud) {
    if (!g_hud->vfa8(hkBool(msg == 0x50 || msg == 0x56))) return true;
  }
  bool blocked = false;
  Ctl* ctl = (Ctl*)Resolve(&g_HandleTable[h20 & 0xffff], h20);
  if (!ctl->vf50()) { int f = ent->f100; blocked = !g_avail->vf20(f); }
  if (g_game->f278 || blocked) {
    if (msg == 0x13) {
      if (pawn) pawn->vf244();
    }
    return true;
  }
  if (g_opts->f650 && msg != 0x21 && msg != 0x1e && msg != 0x1f && msg < 0x2a && msg > 0x33)
    return true;
  if (ent->Forward(msg, a, b, p7)) return true;
  if (msg != 0) f1c = 0.0f;
  bool active;
  if (!fed && !f1b8) active = true; else active = false;
  if (g_1942c78) active = false;
  if (msg != 0) {
    ReceiverDataMsg m;
    m.b = 0;
    m.c = 0;
    m.id = 0x13;
    m.vftable = ReceiverDataMsg_vftable;
    m.data = msg;
    EventDispatcher_Broadcast(&m, g_EventDispatcher);
  }
  bool ok = true;
  if (hud && (hud->vf90() || !hud->vfac())) ok = false;
  hkBool found = false;
  switch (msg) {
  case 7:
    if (active) vf44(a, b);
    return true;
  case 9:
    if (active) vf3c(a, b);
    return true;
  case 0x50:
    if (ent->InMenu(0, 0, 0)) return true;
    if (ent->vf168(0)) return true;
    if (ent->Muted()) return true;
    if (f1b8) {
      if (g_net->IsLast()) { NetForward(ent->vf58()); return true; }
      Reset6(pawn, ent);
      return true;
    }
    CallIfEnabled(ent->vf58());
    return true;
  case 0x13:
    if (!active || !ok) {
      if (pawn) pawn->vf244();
      return true;
    }
    if (ent->InMenu(0, 0, 0)) {
      if (mode == 2) { ent->Menu2(); return true; }
      if (mode != 1) return true;
      if (!pawn) return true;
      if (!fee) return true;
      Reset6(pawn, ent);
      return true;
    }
    if (!pawn) return true;
    if (mode == 1) { pawn->vf244(); return true; }
    pawn->vf250(pawn->sub1c.Get());
    found = true;
    break;
  case 0x15:
    if (!active) return true;
    if (!ok) return true;
    if (!pawn) return true;
    pawn->SetCam(0);
    pawn->Alert(pawn->sub1c.Get());
    found = true;
    break;
  case 0x16:
    if (fed) return true;
    if (!pawn) return true;
    if (pawn->IsBusy()) return true;
    Refresh();
    pawn->vf26c(0);
    found = true;
    break;
  case 0x44:
  case 0x4e: {
    if (fed) return true;
    if (!ok && !hud->vfe8(ent)) return true;
    if (!pawn) return true;
    if (pawn->IsBusy()) return true;
    if (!pawn->TestFlag(5)) return true;
    Slot* s = pawn->CurSlot();
    char k = pawn->f834;
    if (k != 7 && k != 6 && pawn->SlotAvail(k)) s = pawn->GetSlot(k);
    if (s) {
      void* o = s->Get();
      Slot* s2 = pawn->AltSlot();
      Slot* s3 = pawn->GetSlot(pawn->CurIdx());
      if (o) {
        if (pawn->FindSlot(o) != pawn->CurIdx()) {
          if ((s2 && s2->Get()) || (s3 && s3->Get())) pawn->vf27c(o);
        }
      }
    }
    found = true;
    break;
  }
  case 0x17:
    if (!active) return true;
    if (!ok) return true;
    if (!pawn) return true;
    pawn->vf260(pawn->sub1c.Get());
    pawn->vf248();
    found = true;
    break;
  case 0x18:
    if (!active) return true;
    if (!pawn) return true;
    if (!pawn->TestFlag(3)) return true;
    pawn->SetFlag(3, 1);
    found = true;
    break;
  case 0x1a:
    if (!active) return true;
    if (!pawn) return true;
    if (pawn->IsIdle()) return true;
    pawn->fcf3 = false;
    pawn->UpdateCam();
    return true;
  case 0x1b:
    if (!active) return true;
    if (!ok) return true;
    if (ent->h11c.Get()) found = true;
    Toggle();
    break;
  case 0x1c:
    if (!active) return true;
    if (!pawn) return true;
    pawn->vf25c(pawn->sub1c.Get());
    if (pawn->TestFlag(0xf)) pawn->SetFlag(0xf, 1);
    found = true;
    break;
  case 0x22:
    if (!active) return true;
    if (!pawn) return true;
    if (pawn->HasProp(0xd)) pawn->GetProp(0xd)->Use(0);
    found = true;
    break;
  case 0x56:
    if (fed) return true;
    if (ent->InMenu(0, 0, 0)) return true;
    if (ent->vf168(0)) return true;
    if (ent->Muted()) return true;
    CallIfEnabled(ent->vf58());
    return true;
  case 0x1d:
    if (fed) return true;
    DispatchReady(ent->vf58());
    return true;
  case 0x1f:
  {
    Spell* sp = ent->spells.Get();
    sp->Run(1, 1);
  }
    Refresh();
    return true;
  case 0x25: {
    Spell* sp = ent->spells.Get();
    if (sp->Busy()) return true;
    sp->Prepare();
    ff0 = sp->f1b8 + 1.0;
    return true;
  }
  case 0x23:
  case 0x4d: {
    if (!active) return true;
    if (hud && !hud->vfac()) return true;
    Pawn* p = ent->h11c.Get();
    if (!p) return true;
    Slot* s0 = pawn->GetSlot(0);
    Slot* s1 = pawn->GetSlot(1);
    bool none;
    if ((s0 && s0->Get()) || (s1 && s1->Get())) none = false; else none = true;
    int kind = -1;
    if (!p->Grab(p->sub1c.Get(), &kind)) return false;
    if (none && !p->SubReady() && p->State438() != 9 && kind != 9) {
      if (!p->Grab(p->sub1c.Get(), &kind) && kind != 0) return false;
    }
    found = true;
    break;
  }
  case 0x3e: {
    WString s(g_emptyW);
    g_console->vf58(&s);
    return true;
  }
  case 0x40:
    if (!active) return true;
    fee = false;
    if (!pawn) return true;
    if (!pawn->TestFlag(6)) return true;
    if (mode == 2) { Set6(pawn, ent); return true; }
    if (mode == 1) Reset6(pawn, ent);
    return true;
  case 0x4f:
    if (!active) return true;
    fee = true;
    if (!pawn) return true;
    if (!pawn->TestFlag(6)) return true;
    if (mode != 2) return true;
    if (!ent->InMenu(0, 0, 0)) { Set6(pawn, ent); return true; }
    Reset6(pawn, ent);
    return true;
  case 0x41:
    if (!active) return true;
    if (!pawn) return true;
    if (!pawn->TestFlag(0xb)) return true;
    if (!pawn->TestFlag(0xc)) return true;
    if (mode != 2) return true;
    if (ent->InMenu(0, 0, 0)) { ent->MenuSel(0); return true; }
    if (!ok) return true;
    ent->Equip(0);
    found = true;
    break;
  case 0x42:
    if (!active) return true;
    if (!pawn) return true;
    if (!pawn->TestFlag(0xb)) return true;
    if (!pawn->TestFlag(0xd)) return true;
    if (mode != 2) return true;
    if (ent->InMenu(0, 0, 0)) { ent->MenuSel(1); return true; }
    if (!ok) return true;
    ent->Equip(1);
    found = true;
    break;
  case 0x43:
    if (!active) return true;
    if (!pawn) return true;
    if (!pawn->TestFlag(0xb)) return true;
    if (!pawn->TestFlag(0xe)) return true;
    if (mode != 2) return true;
    if (ent->InMenu(0, 0, 0)) { ent->MenuSel(2); return true; }
    if (!ok) return true;
    ent->Equip(2);
    found = true;
    break;
  case 0x57:
    if (!active) return true;
    if (!ok) return true;
    if (mode != 2) return true;
    if (!pawn) return true;
    if (!pawn->TestFlag(7)) return true;
    ent->Offset();
    pawn->SetFlag(7, 1);
    return true;
  case 0x58:
    if (!active) return true;
    if (!ok) return true;
    if (mode != 2) return true;
    if (!pawn) return true;
    if (!pawn->TestFlag(8)) return true;
    pawn->SetFlag(8, 1);
    return true;
  case 0x59:
    if (!active) return true;
    if (!ok) return true;
    if (mode != 2) return true;
    if (!pawn) return true;
    if (!pawn->TestFlag(9)) return true;
    ent->Offset();
    pawn->SetFlag(9, 1);
    return true;
  case 0x46:
  case 0x47:
  case 0x48: {
    if (fed) return true;
    Pawn* p = ent->h11c.Get();
    if (!p) return true;
    if (p->IsBusy()) return true;
    Refresh();
    p->vf26c(0);
    return true;
  }
  case 0x4b:
    if (!active) return true;
    if (!pawn) return true;
    pawn->fcf3 = true;
    if (mode == 2 || mode == 3) {
      if (pawn->fcf2) return true;
      pawn->fcf4 = true;
    } else {
      if (mode != 1) return true;
      pawn->fcf4 = false;
    }
    found = true;
    break;
  case 0x4c:
    if (mode == 2) fef = true;
    else if (mode == 1) fef = false;
    return true;
  }
  if (found) {
    Pawn* o = ent->h11c.Get();
    if (o) o->Notify(3);
  }
  return true;
}
