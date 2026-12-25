// STATUS: MATCH
// DOES: [Scripts] Clears the flag at offset 0x5c and copies the byte at offset 0x48 to offset 0x50; virtual function 4 of gaia::Action_Encounter.
// Clears a byte at +0x5c, then tail-jumps to the base gaia::Action_Migrate::vf04 (0x005b22d0).
// FUNCTION: 005a8f20
struct Action_Migrate {
  char pad_0[0x58];
  void vf04();
};

struct Action_Encounter : Action_Migrate {
  char pad_58[4];
  bool field_5c;
  void vf04();
};

void Action_Encounter::vf04() {
  field_5c = false;
  Action_Migrate::vf04();
}
