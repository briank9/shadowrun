// STATUS: MATCH
// DOES: [Reflection] Returns the 16-bit value at +0x0e of the object; used by Config_SetDeactivationFrames and 7 more functions.
struct Accessor {
  char pad_0[0xe];
  short field_e;
  int GetShortField0E();
};

// FUNCTION: 00a50060
int Accessor::GetShortField0E() {
  return field_e;
}
