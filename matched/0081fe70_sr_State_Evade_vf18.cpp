// STATUS: MATCH
// NAME: sr::State_Evade::OnNoPath
// DOES: [AI] Sets the byte at offset 0x58 of the object to 1; virtual function 24 (OnNoPath) of sr::State_Evade.
// FLAGS: /O2 /Gy /EHsc
// sr::State_Evade::vf18: __thiscall with one stack argument (ret 4); sets the byte flag at +0x58 to 1.

struct State_Evade {
  char pad_0[0x58];
  char field_58;
  void vf18(int a);
};

// FUNCTION: 0081fe70
void State_Evade::vf18(int a) {
  field_58 = 1;
}
