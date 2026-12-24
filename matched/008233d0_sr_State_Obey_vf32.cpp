// STATUS: MATCH
// DOES: [AI] Per-frame update of a character that follows orders: carries out the current one and goes on to the next when it is done.
// NAME: sr::State_Obey::Update
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern void* g_heap;                                   // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap);

struct WS {
  wchar_t* s;
  long* Rc() const { return (long*)((char*)s - 4); }
  WS(const wchar_t* str);   // 0x467320
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease((char*)s - 4, g_heap); }
};

extern int g_19596a4;
struct Cond { bool Test(int g); };                     // 0x488ca0
struct Setter { void Notify(); };                      // 0x5f4b90
struct Bot {
  char pad_0[0x1d8];
  Setter* setter;   // +0x1d8
  void SetHandleAndNotify(int h);                      // 0x7736a0
};

namespace sr { struct State_Obey; }
struct Listener {
  virtual void l00(); virtual void l01(); virtual void l02(); virtual void l03();
  virtual void l04(); virtual void l05(); virtual void l06(); virtual void l07();
  virtual void l08(); virtual void l09(); virtual void l0a(); virtual void l0b();
  virtual void l0c(); virtual void l0d();
  virtual void OnStart(Bot* b, sr::State_Obey* s);     // +0x38
  virtual void OnObey(Bot* b, sr::State_Obey* s);      // +0x3c
  virtual bool Ready(Bot* b, sr::State_Obey* s);       // +0x40
  int pad4;
  Cond* cond;                                          // +0x8
};
struct VecIdx { Listener* GetAtIndexOrNull(int idx); };   // 0x832be0
struct Releasable {
  virtual void r00(); virtual void r01(); virtual void r02(); virtual void r03();
  virtual void r04(); virtual void r05(); virtual void r06(); virtual void r07();
  virtual void r08(); virtual void r09(); virtual void r0a(); virtual void r0b();
  virtual void r0c(); virtual void r0d(); virtual void r0e(); virtual void r0f();
  virtual void r10(); virtual void r11(); virtual void r12(); virtual void r13();
  virtual void r14(); virtual void r15(); virtual void r16(); virtual void r17();
  virtual void r18(); virtual void r19(); virtual void r1a(); virtual void r1b();
  virtual void r1c(); virtual void r1d(); virtual void r1e(); virtual void r1f();
  virtual void r20(); virtual void r21(); virtual void r22(); virtual void r23();
  virtual void r24(); virtual void r25(); virtual void r26(); virtual void r27();
  virtual void r28(); virtual void r29(); virtual void r2a(); virtual void r2b();
  virtual void r2c(); virtual void r2d(); virtual void r2e(); virtual void r2f();
  virtual void r30(); virtual void r31();
  virtual void Resume();                               // +0xc8
};

struct Hnd {
  unsigned h;
  Bot* Get();                                          // 0x598870
};
struct VHnd {
  unsigned h;
  VecIdx* Get();                                       // 0x771e70
};

namespace gaia {
struct State_nullLower {
  char pad_0[0x20];
  Hnd self;                                            // +0x20
  char pad_24[4];
  char active;                                         // +0x28
  bool vf32();                                         // 0x5b7db0
};
}

namespace sr {
struct State_Obey : gaia::State_nullLower {
  char pad_2c[0x40 - 0x2c];
  VHnd target;                                         // +0x40
  int index;                                           // +0x44
  char pad_48[4];
  Releasable* a;                                       // +0x4c
  Releasable* b;                                       // +0x50
  char started;                                        // +0x54
  bool vf32();
};

// FUNCTION: 008233d0
bool State_Obey::vf32()
{
  gaia::State_nullLower::vf32();
  if (!active) return true;
  VHnd& t = target;
  VecIdx* v = t.Get();
  if (!v) return true;
  Bot* bot = self.Get();
  Listener* l = v->GetAtIndexOrNull(index);
  if (l) {
    for (;;) {
      if (!started) {
        if (a) a->Resume();
        if (b) b->Resume();
        if (!l->Ready(bot, this)) return true;
      }
      started = 0;
      l->OnObey(bot, this);
      bool was = l->cond->Test(g_19596a4);
      ++index;
      l = v->GetAtIndexOrNull(index);
      if (!l) {
        if (was) bot->setter->Notify();
        break;
      }
      bool now = l->cond->Test(g_19596a4);
      if (was && !now) bot->setter->Notify();
      { WS msg(L"starting next obey command"); }
      l->OnStart(bot, this);
    }
  }
  bot->SetHandleAndNotify(0);
  t.h = 0;
  return true;
}
}
