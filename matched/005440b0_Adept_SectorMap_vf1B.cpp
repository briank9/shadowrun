// STATUS: MATCH
// DOES: [Rendering] Sets the value at offset 0x70 from a table, chosen by two bits of the flags at offset 0x84.
// Adept::SectorMap::vf1B: field_70 = table[(field_84 >> 3) & 3].
extern unsigned int g_sectorTable[4];

struct SectorMap {
  char pad_0[0x70];
  unsigned int field_70;
  char pad_74[0x10];
  unsigned int field_84;
  void vf1B();
};

// FUNCTION: 005440b0
void SectorMap::vf1B() {
  field_70 = g_sectorTable[(field_84 >> 3) & 3];
}
