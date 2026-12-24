// STATUS: MATCH
// CPrivateMatch_ConnectionType::vf12: stores (global->field_1c < 4) into this+0x60 as a bool, then tail-jumps to the
// base CSRLogo::vf12 (non-virtual call). The global pointer is at 0x01279fd8.
// The sbb/add/test al/sete shape = an inline int helper with if/return 1/return 0, narrowed to unsigned char, then negated.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Menus] Updates the screen that asks for the kind of connection of a private match each frame.
// NAME: CPrivateMatch_ConnectionType::Update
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

inline int IsConfigHigh() { if (g_config->field_1c >= 4) return 1; return 0; }

// FUNCTION: 0042fb20
void CPrivateMatch_ConnectionType::vf12() {
  field_60 = !(unsigned char)IsConfigHigh();
  CSRLogo::vf12();
}
