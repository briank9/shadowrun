// STATUS: MATCH
// DOES: [Player] Marks a player who left as abandoned: clears his identity and releases or stops his character.
// NAME: sr::srPlayer::SetAbandoned
struct LogObj {
  char pad_0[9];
  char f9;
  char fa;
  char fb;
  char pad_c[0x60];
  int f6c;
};

struct LogSlot {
  LogObj* obj;
  int level;
  int pad_8;
  LogSlot(int level, const char* name);
  bool Enabled() const {
    LogObj* o = obj;
    return (o->f9 != 0 || o->fa != 0 || o->fb != 0) && level >= o->f6c;
  }
};

void __stdcall CritSect_EnterAddRef();
void __stdcall CritSection_ReleaseRef();
int __cdecl Log_PrintFormatted(LogSlot*, const char*, ...);

#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Biped {
  V16(s0) V16(s1) V16(s2) V16(s3) V16(s4) V16(s5) V16(s6)
  V4(t0) V4(t1)
  virtual void V1e0();
  char pad_4[0x900];
  char f904;
  void Handles_CallVtbl64Both();      // 0x7b6800
  void Class_SetFlag340AndParam(float f);   // 0x8da1a0
};

struct Hnd { unsigned h; Biped* Resolve(); };   // 0x71ea70

struct StateOfWorld { char pad_0[0x10d]; bool active; };
extern StateOfWorld* g_stateOfWorld;
struct Session { char pad_0[0xc8]; int idx; };
extern Session* g_session;
extern const float g_quarter;

struct ConnId {
  char pad_b0[4];
  char name[0x44];
  unsigned lo;
  unsigned hi;
};

namespace sr {
struct srPlayer {
  V16(s0) V16(s1)
  V4(t0) V4(t1) V4(t2)
  virtual void VB0(Biped* b);
  virtual void VB4();
  char pad_4[0xac];
  ConnId conn;       // 0xb0
  char pad_100[4];
  char f104;
  char pad_105[0x17];
  Hnd hnd;           // 0x11c
  char pad_120[0xf9];
  char f219;
  char f21a;
  char pad_21b;
  int f21c;
  char pad_220;
  char f221;
  char pad_222[0x17];
  char f239;
  char pad_23a[0x12];
  char f24c;
  void vf33();
};

// FUNCTION: 0077de10
void srPlayer::vf33()
{
  f239 = 0;
  f24c = 0;
  f221 = 0;
  f21a = 1;
  conn.lo = 0;
  conn.hi = 0x80000000;
  conn.name[0] = 0;
  f104 = 0;
  if (g_session) f21c = g_session->idx;
  else f21c = -1;
  if (f219) {
    Biped* b = hnd.Resolve();
    static LogSlot* s_p;
    LogSlot* p = s_p;
    if (p == 0) {
      CritSect_EnterAddRef();
      p = s_p;
      if (p == 0) {
        static LogSlot s_slot(0, "stateofworldencode");
        p = &s_slot;
        s_p = p;
      }
      CritSection_ReleaseRef();
    }
    if (p->Enabled()) Log_PrintFormatted(p, "PlayerBindBipedChange -  srPlayer::SetPlayerAbandoned");
    VB0(b);
    if (g_stateOfWorld->active) {
      b->V1e0();
      b->Handles_CallVtbl64Both();
      b->Class_SetFlag340AndParam(g_quarter);
      b->f904 = 1;
    }
  } else {
    VB4();
  }
}
}
