// STATUS: MATCH
// DOES: [Reflection] Returns the value at +0x0c of the object.
struct Getter {
  char pad_0[0xc];
  int field_c;
  int DwordAt0xC();
};

// FUNCTION: 00a4c380
int Getter::DwordAt0xC() {
  return field_c;
}
