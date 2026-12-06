// STATUS: 48.1% the bool from (x < 4) is set with sbb/add/test/sete in the original (materialised as int), ours uses setb; tail call matches
// CPrivateMatch_ConnectionType::vf12: stores (global->field_1c < 4) into this+0x60 as a bool, then tail-jumps to the
// base CSRLogo::vf12 (non-virtual call). The global pointer is at 0x01279fd8.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct SomeConfig {
  char pad_0[0x1c];
  unsigned field_1c;
};

extern SomeConfig* g_config;   // 0x01279fd8

struct CSRLogo {
  virtual void vf12();
};

struct CPrivateMatch_ConnectionType : CSRLogo {
  char pad_4[0x5c];
  bool field_60;
  virtual void vf12();
};

// FUNCTION: 0042fb20
void CPrivateMatch_ConnectionType::vf12() {
  field_60 = g_config->field_1c < 4;
  CSRLogo::vf12();
}
