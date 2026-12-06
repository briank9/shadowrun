// STATUS: 28.1% EH frame + cookie now match in shape, but the Guard local (needed to get the frame) adds dtor code and state stores the original does not have; the body logic is right, the locals/state layout still differs
// Net_StartBandwidthTest: __thiscall on the Net object, two lazily-created log objects, EH frame + /GS cookie
struct CS { void Enter(); void Leave(); };
extern int g_bwDummy;
struct Guard { int v; ~Guard() { g_bwDummy = v; } };
CS* __cdecl GetCS(void);                         // 0x633280

struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
  char pad_0[4];
  LogCfg* cfg;                                   // +4
  int level;                                     // +8
  void CopyLowerAssign(int, const char*);        // 0x633920 (thiscall)
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);

extern LogObj* g_logA;                           // DAT_0153d568
extern LogObj g_logObjA;                         // DAT_0153d558
extern LogObj* g_logB;                           // DAT_0153d554
extern LogObj g_logObjB;                         // DAT_0153d548
extern int g_logFlags;                           // DAT_0153d564
extern int g_useNodeValue;                       // DAT_0153df28

struct BwCfg { unsigned Get(); };                // 0x65ee60 (thiscall)
extern BwCfg g_bwCfg;                            // 0x153df20

void __cdecl w_timeGetTime(unsigned* out);       // 0x6325a0

struct Net {
  char pad_0[0x68];
  int state;                                     // +0x68
  char pad_6c[0x71c - 0x6c];
  unsigned t71c;                                 // +0x71c
  char pad_720[0xef0 - 0x720];
  unsigned char f_ef0;
  unsigned char f_ef1;
  char pad_ef2[0xef8 - 0xef2];
  int ef8;
  int efc;
  int f00;
  int f04;
  int f08;
  void SetTargetBandwidth(unsigned v);           // 0x64c9a0
  void StartBandwidthTest();
};

// FUNCTION: 0064cba0
void Net::StartBandwidthTest() {
  Guard top;
  LogObj* p = g_logA;
  f_ef0 = 1;
  f_ef1 = 0;
  f00 = 0;
  f04 = 0;
  if (p == 0) {
    GetCS()->Enter();
    if (g_logA == 0) {
      if ((g_logFlags & 1) == 0) {
        g_logFlags |= 1;
        Guard gA; g_logObjA.CopyLowerAssign(1, "dyconet:bandwidth-test");
      }
      g_logA = &g_logObjA;
    }
    p = g_logA;
    GetCS()->Leave();
  }
  if (p->cfg->level <= p->level) {
    Log_FormatMessage(p, "starting bandwidth test");
  }
  unsigned target;
  if (g_useNodeValue == 0) {
    target = 0x3e800;
    f08 = 64000;
  } else {
    target = g_bwCfg.Get();
    f08 = 16000;
  }
  LogObj* q = g_logB;
  if (q == 0) {
    GetCS()->Enter();
    if (g_logB == 0) {
      if ((g_logFlags & 2) == 0) {
        g_logFlags |= 2;
        Guard gB; g_logObjB.CopyLowerAssign(1, "dyconet:bandwidth-test");
      }
      g_logB = &g_logObjB;
    }
    q = g_logB;
    GetCS()->Leave();
  }
  if (q->cfg->level <= q->level) {
    Log_FormatMessage(q, "initial bandwidth target = %d kbps", target / 1000);
  }
  SetTargetBandwidth(target);
  int iVar2 = 0;
  unsigned uVar3 = 0x80000000;
  if (state == 7) {
    unsigned t;
    w_timeGetTime(&t);
    iVar2 = t71c + t;
    uVar3 = 0;
  }
  ef8 = iVar2;
  efc = uVar3;
}
