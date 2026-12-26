// STATUS: MATCH
// DOES: [Physics] Returns a 2-bit state of the island of a body, or 0 without an island (Probably: whether it is asleep).
// NAME: hkEntity_isDeactivated_00ac23d0
struct PhaseSub {
  char pad_0[0x28];
  unsigned char bits;   // +0x28
};
struct Class {
  char pad_0[0x90];
  PhaseSub* sub;        // +0x90
  unsigned char* GetPhaseBits(unsigned char* out);
};
// FUNCTION: 00ac23d0
unsigned char* Class::GetPhaseBits(unsigned char* out)
{
  if (sub == 0) {
    *out = 0;
    return out;
  }
  *out = (unsigned char)((sub->bits >> 2) & 3);
  return out;
}
