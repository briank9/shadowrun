// STATUS: MATCH
// NAME: sr::TeamUpdate::Read
// DOES: [Network] Reads the 16-bit number of the team update (offset 0x278) from a message; virtual function 8 of sr::TeamUpdate.
// Thiscall with two stack args; the first stack arg is a Bits object (used as this for the callee), which sign-extends the 16-bit field at +0x278.
struct Bits {
  void SignExtendFromWidth(void* p, int width);
};

struct TeamUpdate {
  char pad_0[0x278];
  int field_278;
  void vf08(Bits* bits, int unused);
};

// FUNCTION: 00984eb0
void TeamUpdate::vf08(Bits* bits, int unused) {
  bits->SignExtendFromWidth(&field_278, 0x10);
}
