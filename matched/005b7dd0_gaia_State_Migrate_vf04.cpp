// STATUS: MATCH
// NAME: gaia::State::Reset
// DOES: [AI] Sets the byte at offset 0x3c of the object to zero; virtual function 4 (Reset) of gaia::State and 63 more classes.
namespace gaia {
struct State_Migrate {
  char pad_4[0x38];
  char field_3c;
  virtual void vf04();
};

// FUNCTION: 005b7dd0
void State_Migrate::vf04() {
  field_3c = 0;
}
}
