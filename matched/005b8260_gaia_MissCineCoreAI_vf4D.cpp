// STATUS: MATCH
struct Inner340 {
  void CallSub();
};

struct MissCineCoreAI {
  char pad_0[0x340];
  Inner340 field_340;
  void Bar();
  void vf4D();
};

// FUNCTION: 005b8260
void MissCineCoreAI::vf4D() {
  field_340.CallSub();
  Bar();
}
