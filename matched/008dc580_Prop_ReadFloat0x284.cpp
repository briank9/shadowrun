// STATUS: 40.0% the int branch matches; the call branch has an extra movss xmm0 copy pair (10 bytes) that plain float locals did not reproduce
// FUNCTION-LOCAL NOTE: returns a float whose bit pattern is built from integer bit masks.
struct Prop {
  char pad_0[0x284];
  unsigned int field_284;
  unsigned char field_288;
  char pad_289[0x7];
  unsigned int field_290;
  unsigned int field_294;
  unsigned int field_298;
  float ReadFloat0x284();
};

void __stdcall Ordinal_5020(unsigned int, unsigned int, float*);

// FUNCTION: 008dc580
float Prop::ReadFloat0x284() {
  float tmp;
  if (field_288 != 0) {
    float r;
    Ordinal_5020(field_290, field_294, &tmp);
    r = tmp;
    return r;
  }
  unsigned int bits = (~field_284 & field_298) | (~field_298 & field_284);
  return *(float*)&bits;
}
