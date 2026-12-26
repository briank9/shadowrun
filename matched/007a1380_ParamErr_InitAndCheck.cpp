// STATUS: MATCH
// DOES: [Map] Marks a map sector as loaded and loads its collision files.
// NAME: sr::srSector::LoadCollisionNow
namespace Connect {
struct ParamErrorBase7a1040 {
  bool ctor_dtor();
};
}
struct ParamHolder {
  char pad_0[0x180];
  Connect::ParamErrorBase7a1040 e180;
  char pad_1[0x198 - 0x180 - 1];
  Connect::ParamErrorBase7a1040 e198;
  char pad_2[0x1b0 - 0x198 - 1];
  Connect::ParamErrorBase7a1040 e1b0;
  char pad_3[0x1e4 - 0x1b0 - 1];
  bool flag_1e4;
  void ParamErr_InitAndCheck();
};
// FUNCTION: 007a1380
void ParamHolder::ParamErr_InitAndCheck() {
  flag_1e4 = true;
  if (e180.ctor_dtor()) {
    if (e198.ctor_dtor()) {
      e1b0.ctor_dtor();
    }
  }
}
