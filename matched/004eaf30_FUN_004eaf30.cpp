// STATUS: MATCH (automatch: twin of 00b58ff0)
// DOES: [Shared] Returns the address of the part at offset 0x10 of the object.
struct Get {
  char pad_0[0x10];
  char* PtrOffset10();
};

// FUNCTION: 004eaf30
char* Get::PtrOffset10() {
  return (char*)this + 0x10;
}
