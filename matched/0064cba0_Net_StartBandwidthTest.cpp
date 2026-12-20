// VARIANT v2: 0064cba0 with static LogObj (no dtor) + flipped >= compare
struct CS { void Enter(); void Leave(); };
struct LogCfg { char pad_0[0x20c]; int level; };
struct LogObj {
  char pad_0[4];
  LogCfg* cfg;
  int level;
  void CopyLowerAssign(int, const char*);
  LogObj(int lvl, const char* name) { CopyLowerAssign(lvl, name); }
};
void __cdecl Log_FormatMessage(LogObj* p, const char* fmt, ...);
CS* __cdecl GetCS(void);
extern LogObj* g_logA;
extern LogObj* g_logB;
extern int g_useNodeValue;
struct BwCfg { unsigned Get(); };
extern BwCfg g_bwCfg;
void __cdecl w_timeGetTime(unsigned* out);

struct Net {
  char pad_0[0x68];
  int state;
  char pad_6c[0x71c - 0x6c];
  unsigned t71c;
  char pad_720[0xef0 - 0x720];
  unsigned char f_ef0;
  unsigned char f_ef1;
  char pad_ef2[0xef8 - 0xef2];
  int ef8;
  int efc;
  int f00;
  int f04;
  int f08;
  void SetTargetBandwidth(unsigned v);
  void StartBandwidthTest();
};

// FUNCTION: 0064cba0
void Net::StartBandwidthTest() {
  LogObj* p = g_logA;
  f_ef0 = 1;
  f_ef1 = 0;
  f00 = 0;
  f04 = 0;
  if (p == 0) {
    GetCS()->Enter();
    if (g_logA == 0) {
      static LogObj s_logObjA(1, "dyconet:bandwidth-test");
      g_logA = &s_logObjA;
    }
    p = g_logA;
    GetCS()->Leave();
  }
  if (p->level >= p->cfg->level) {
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
      static LogObj s_logObjB(1, "dyconet:bandwidth-test");
      g_logB = &s_logObjB;
    }
    q = g_logB;
    GetCS()->Leave();
  }
  if (q->level >= q->cfg->level) {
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
