// STATUS: MATCH
// DOES: [Physics] Constructor of the agent for two capsules: no contact points yet.
// NAME: hkCapsuleCapsuleAgent_ctor
extern int g_vt_fce234;

struct Ct7 {
  int vp;
  short pad4;
  short s6;
  int d8;
  unsigned short s0c;
  unsigned short s0e;
  unsigned short s10;
  __declspec(noinline) Ct7* Init(int a, int b, int c, int d);
};

// FUNCTION: 00a7ad20
__declspec(noinline) Ct7* Ct7::Init(int a, int b, int c, int d)
{
  d8 = d;
  s6 = 1;
  vp = (int)&g_vt_fce234;
  unsigned short m = 0xffff;
  s0c = m;
  s0e = m;
  s10 = m;
  return this;
}
