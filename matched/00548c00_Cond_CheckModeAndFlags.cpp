// STATUS: MATCH
// DOES: [Lights] Returns whether a projector light casts shadows and has both of its pictures loaded.
// NAME: Elemental::Light::IsShadowProjectorReady
struct First {
  int Query();
  unsigned data;
};
struct Second {
  int Query();
};

struct Obj {
  char pad_0[0x84];
  unsigned flags;
  char pad_88[0x150 - 0x88];
  int mode;
  char pad_154[0x4b8 - 0x154];
  First first;
  Second second;
  bool Cond_CheckModeAndFlags();
};

// FUNCTION: 00548c00
bool Obj::Cond_CheckModeAndFlags() {
  if (mode == 4 && (flags & 0x1000)) {
    int a = first.Query();
    int b = second.Query();
    return a && b;
  }
  return false;
}
