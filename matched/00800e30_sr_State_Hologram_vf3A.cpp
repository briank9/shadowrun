// STATUS: MATCH
// NAME: sr::State_Hologram::GetPriority
// DOES: [AI] Returns the importance of the state (offset 0x34), or zero while the value at offset 0x40 is zero; virtual function 58 of sr::State_Hologram.
// sr::State_Hologram::vf3A: returns 0 when the member at +0x40 is null, else the value at +0x34.
// FUNCTION: 00800e30
struct State_Hologram {
  char pad_0[0x34];
  int field_34;
  char pad_38[8];
  int field_40;

  int vf3A();
};

// FUNCTION: 00800e30
int State_Hologram::vf3A() {
  if (field_40 == 0) return 0;
  return field_34;
}
