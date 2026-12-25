// STATUS: MATCH
// DOES: [Rendering] Clears the bit 0x200 and sets the bit 0x100 in the flags at offset 0x84.
// Adept::SectorMap::vf14: field_84 = (field_84 & ~0x200) | 0x100.
struct SectorMap {
  char pad_0[0x84];
  unsigned int field_84;
  void vf14();
};

// FUNCTION: 00544070
void SectorMap::vf14() {
  field_84 = (field_84 & 0xfffffdffu) | 0x100u;
}
