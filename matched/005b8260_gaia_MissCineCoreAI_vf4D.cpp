// STATUS: MATCH
// NAME: gaia::MissCineCoreAI::EnterStartStates
// DOES: [AI] Starts the timer at offset 0x340 and enters the first states of the AI; virtual function 77 of gaia::MissCineCoreAI.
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
