// STATUS: MATCH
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
