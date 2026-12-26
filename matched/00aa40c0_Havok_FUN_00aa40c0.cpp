// STATUS: MATCH (unlisted_4173)
// DOES: [Physics] Writes whether the 16-bit value at +0x20 of the object equals 65535 to the place given by the argument.
// NAME: Havok_Check_ToResult_00aa40c0
struct H { char pad_0[0x20]; unsigned short w20; void IsNone(unsigned char* out) const; };
// FUNCTION: 00aa40c0
void H::IsNone(unsigned char* out) const { unsigned char* o = out ? out : out; *o = (w20 == 0xffff); }
