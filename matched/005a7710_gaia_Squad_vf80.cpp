// STATUS: MATCH
struct Squad {
  char pad_0[0x281];
  char field_281;
  char* vf80();
};

// FUNCTION: 005a7710
char* Squad::vf80() {
  return field_281 != 0 ? (char*)this + 0x2b4 : (char*)this + 0x2c4;
}
