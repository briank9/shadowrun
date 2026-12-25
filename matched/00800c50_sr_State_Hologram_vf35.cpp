// STATUS: MATCH
// NAME: sr::State_Hologram::SetOwner
// DOES: [AI] Sets the owner of the state and the value at offset 0x40 to 1; virtual function 53 of sr::State_Hologram.
// sr::State_Hologram::vf35: calls this->Step(arg) (thiscall, ret 4), then sets the dword at +0x40 to 1.
namespace sr {
struct State_Hologram {
  char pad_0[0x40];
  int field_40;
  void Step(int arg);
  void vf35(int arg);
};
}

// FUNCTION: 00800c50
void sr::State_Hologram::vf35(int arg) {
  Step(arg);
  field_40 = 1;
}
