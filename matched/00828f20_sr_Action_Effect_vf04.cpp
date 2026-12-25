// STATUS: MATCH
// NAME: sr::Action_Effect::Reset
// DOES: [Scripts] Sets the script action back and clears the flag at offset 0x99 and the value at offset 0xa0; virtual function 4 of sr::Action_Effect.
struct Action_Migrate {
  void vf04();
};

struct Action_Effect {
  char pad_0[0x99];
  unsigned char field_99;
  char pad_9a[0xa0 - 0x9a];
  int field_a0;
  void vf04();
};

// FUNCTION: 00828f20
void Action_Effect::vf04() {
  field_99 = 0;
  field_a0 = 0;
  reinterpret_cast<Action_Migrate*>(this)->vf04();
}
