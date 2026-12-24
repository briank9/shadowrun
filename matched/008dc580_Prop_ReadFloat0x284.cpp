// STATUS: MATCH
// DOES: [Combat] Returns the health of an object.
// NAME: sr::Object::GetHealth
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
  float res;
  if (field_288 != 0) {
    float tmp;
    Ordinal_5020(field_290, field_294, &tmp);
    res = tmp;
  } else {
    unsigned int bits = (~field_284 & field_298) | (~field_298 & field_284);
    res = *(float*)&bits;
  }
  return res;
}
