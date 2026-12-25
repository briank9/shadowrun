// STATUS: MATCH
// DOES: [AI] Sets the byte at offset 0x28 of the object to 1; virtual function 54 of gaia::State and 17 more classes.
namespace gaia {
struct State_nullLower {
  char pad_4[0x24];
  char field_28;
  virtual void vf36();
};

// FUNCTION: 005b7de0
void State_nullLower::vf36() {
  field_28 = 1;
}
}
