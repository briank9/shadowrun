// STATUS: MATCH (automatch: twin of 00b58ff0)
// DOES: [Physics] Returns the address of +0x10 in the object.
// NAME: Havok_GetAddress_10_00ad2cd0
struct Get {
  char pad_0[0x10];
  char* PtrOffset10();
};

// FUNCTION: 00ad2cd0
char* Get::PtrOffset10() {
  return (char*)this + 0x10;
}
