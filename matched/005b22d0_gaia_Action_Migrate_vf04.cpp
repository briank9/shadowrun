// STATUS: MATCH
// NAME: gaia::Action::Reset
// DOES: [Game logic] Copies the byte at offset 0x48 of the object to offset 0x50 of the object; virtual function 4 (Reset) of gaia::Action and 30 more classes.
struct Action_Migrate {
  char pad_0[0x48];
  unsigned char field_48;
  char pad_49[7];
  unsigned char field_50;
  void vf04();
};

// FUNCTION: 005b22d0
void Action_Migrate::vf04() {
  field_50 = field_48;
}
