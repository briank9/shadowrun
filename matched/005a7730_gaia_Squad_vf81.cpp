// STATUS: MATCH
// DOES: [AI] Returns the address of the part at offset 0x2f4 while the flag at offset 0x281 is set, else that at offset 0x304; virtual function 129 of gaia::Squad and 1 more class.
struct Squad {
  char pad_0[0x281];
  char field_281;
  char* vf81();
};

// FUNCTION: 005a7730
char* Squad::vf81() {
  return field_281 != 0 ? (char*)this + 0x2f4 : (char*)this + 0x304;
}
