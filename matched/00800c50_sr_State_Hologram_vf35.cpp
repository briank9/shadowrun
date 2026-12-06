// STATUS: MATCH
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
