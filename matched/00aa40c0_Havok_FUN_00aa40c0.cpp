// STATUS: MATCH (unlisted_4173)
struct H { char pad_0[0x20]; unsigned short w20; void IsNone(unsigned char* out) const; };
// FUNCTION: 00aa40c0
void H::IsNone(unsigned char* out) const { unsigned char* o = out ? out : out; *o = (w20 == 0xffff); }
