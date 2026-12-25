// STATUS: MATCH
// NAME: sr::State_Evade::OnReachedDestination
// DOES: [AI] Sets the byte at offset 0x58 of the object to 1; virtual function 23 (OnReachedDestination) of sr::State_Evade.
// FLAGS: /O2 /Gy /EHsc
// sr::State_Evade::vf17: __thiscall with one stack argument (ret 4); sets the byte flag at +0x58 to 1.

struct State_Evade {
  char pad_0[0x58];
  char field_58;
  void vf17(int a);
};

// FUNCTION: 0081fe60
void State_Evade::vf17(int a) {
  field_58 = 1;
}
