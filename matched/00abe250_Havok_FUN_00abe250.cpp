// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the action of a chain of constraints; keeps a pointer to the chain.
// NAME: hkConstraintChainInstanceAction_ctor_00abe250
extern char g_vt_00abe250[];
struct Rec28 {
  int a0;                                              // +0x00 (vptr)
  char pad_4[2];
  short s6;                                            // +0x06
  int z8;
  int zc;
  int z10;
  int z14;
  int v18;                                             // +0x18
  Rec28* Init(int v);
};

// FUNCTION: 00abe250
Rec28* Rec28::Init(int v) {
  z8 = 0;
  zc = 0;
  z10 = 0;
  z14 = 0;
  s6 = 1;
  a0 = (int)g_vt_00abe250;
  v18 = v;
  return this;
}
