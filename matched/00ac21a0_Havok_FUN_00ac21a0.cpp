// STATUS: MATCH (unlisted_4175)
// DOES: [Physics] Writes the low byte of the low 2 bits of the byte at +0x28 of the object shifted right by 2 to the place given by the argument.
// NAME: Havok_Value_Write_00ac21a0
struct H { char pad_0[0x28]; unsigned char f28; void Get(unsigned char* out) const; };
// FUNCTION: 00ac21a0
void H::Get(unsigned char* out) const { unsigned char* o = out ? out : out; unsigned char b = f28; b >>= 2; b &= 3; *o = b; }
