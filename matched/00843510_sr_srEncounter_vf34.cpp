// STATUS: MATCH
// NAME: sr::srEncounter::Restart
// DOES: [AI] Starts the group again and clears the flag at offset 0x1a0 and the value at offset 0x1a4; virtual function 52 of sr::srEncounter.
// sr::srEncounter::vf34: calls the base-step member, then clears the byte at +0x1a0 and the dword at +0x1a4.
namespace sr {
struct srEncounter {
  char pad_0[0x1a0];
  unsigned char flag_1a0;
  int field_1a4;
  void BaseStep();
  void vf34();
};
}

// FUNCTION: 00843510
void sr::srEncounter::vf34() {
  BaseStep();
  flag_1a0 = 0;
  field_1a4 = 0;
}
