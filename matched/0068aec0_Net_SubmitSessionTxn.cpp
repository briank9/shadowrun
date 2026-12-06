// STATUS: 66.2% (built with tools/match/ltcg.py; LTCG proves the callee only reads the two RcStrings, so their dtors vanish) only scheduling differs: original loads id.lo into edx early and 0x80000000 into ecx, zero in eax; ours zero in ecx, state store before the id copy
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern void* DAT_011e86d8;
void __stdcall Mem_FreeOrRelease(void* p, void* dealloc);

struct RcString {
  char* p;
  RcString() : p(0) {}
  ~RcString() {
    if (p != 0 && InterlockedDecrement((long*)(p - 4)) == 0)
      Mem_FreeOrRelease(p - 4, DAT_011e86d8);
  }
};
struct Id64 {
  unsigned int lo, hi;
  Id64(const Id64& o) : lo(o.lo), hi(o.hi) {}
};
extern Id64 DAT_01277b08;

struct GameStateTransaction;
struct Flags { unsigned int v; Flags(unsigned int a) : v(a) {} };
extern int g_sink[8];
__declspec(noinline) GameStateTransaction* Session_CreateWithRefs(Id64 id, const RcString& a, const RcString& b, int c, Flags d) { g_sink[0] = (int)a.p; g_sink[1] = (int)b.p; g_sink[2] = c; g_sink[3] = d.v; g_sink[4] = id.lo; return (GameStateTransaction*)g_sink[5]; }

struct Dyconet {
  void AuthorizeTransaction(GameStateTransaction* t);
  void Net_SubmitSessionTxn();
};

// FUNCTION: 0068aec0
void Dyconet::Net_SubmitSessionTxn() {
  RcString a;
  RcString b;



  AuthorizeTransaction(Session_CreateWithRefs(DAT_01277b08, a, b, 0, Flags(0x80000000)));
}
