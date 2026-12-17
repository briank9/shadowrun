// STATUS: MATCH (automatch: twin of 00b58ff0)
struct Get {
  char pad_0[0x10];
  char* PtrOffset10();
};

// FUNCTION: 0068cc30
char* Get::PtrOffset10() {
  return (char*)this + 0x10;
}
