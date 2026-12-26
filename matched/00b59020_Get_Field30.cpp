// STATUS: MATCH
// DOES: [Physics] Returns the value at +0x30 of the object; used by Object_GetBodySphere and 2 more functions.
struct Get {
  char pad_0[0x30];
  int field_30;
  int Field30();
};

// FUNCTION: 00b59020
int Get::Field30() {
  return field_30;
}
