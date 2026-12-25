// STATUS: MATCH
// NAME: sr::State_Minion::OnNoPath
// DOES: [AI] Sets the float at offset 0x48 of the object to zero; virtual function 24 (OnNoPath) of sr::State_Minion.
// FUNCTION: 008001e0
namespace sr {
struct State_Minion {
  char pad_0[0x48];
  float field_48;
  void vf18(int arg);
};
}

void sr::State_Minion::vf18(int arg) {
  field_48 = 0.0f;
}
