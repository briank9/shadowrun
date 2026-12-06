// STATUS: MATCH
// FUNCTION: 00784270
namespace sr {
struct SubPlayer {
  void bad_alloc_ctor_dtor();
};
struct srPlayer {
  char pad_0[0x224];
  SubPlayer field_224;
  void vf2E();
};
}

void sr::srPlayer::vf2E() {
  field_224.bad_alloc_ctor_dtor();
}
