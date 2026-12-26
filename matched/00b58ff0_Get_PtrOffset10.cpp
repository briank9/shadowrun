// STATUS: MATCH
// DOES: [Physics] Returns the address of +0x10 in the object; used by Havok::CharacterPhantomGlue::GetVelocities and 6 more functions.
struct Get {
  char pad_0[0x10];
  char* PtrOffset10();
};

// FUNCTION: 00b58ff0
char* Get::PtrOffset10() {
  return (char*)this + 0x10;
}
