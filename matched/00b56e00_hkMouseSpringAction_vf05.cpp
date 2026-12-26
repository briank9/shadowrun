// STATUS: MATCH
// DOES: [Physics] Calls 00c215a0 with the argument and clears +0x18 of the object; virtual function 05 of hkMouseSpringAction.
// NAME: hkMouseSpringAction_Call_00c215a0
// sr::State_Hologram::vf35: calls this->Step(arg) (thiscall, ret 4), then sets the dword at +0x18 to 1.
namespace sr {
struct State_Hologram {
  char pad_0[0x18];
  int field_40;
  void Step(int arg);
  void vf35(int arg);
};
}

// FUNCTION: 00b56e00
void sr::State_Hologram::vf35(int arg) {
  Step(arg);
  field_40 = 0;
}
