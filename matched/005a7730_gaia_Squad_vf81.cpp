// STATUS: MATCH
struct Squad {
  char pad_0[0x281];
  char field_281;
  char* vf81();
};

// FUNCTION: 005a7730
char* Squad::vf81() {
  return field_281 != 0 ? (char*)this + 0x2f4 : (char*)this + 0x304;
}
