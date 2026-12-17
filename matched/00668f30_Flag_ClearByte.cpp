// STATUS: MATCH
struct Flag {
  unsigned char* ClearByte();
};

// FUNCTION: 00668f30
unsigned char* Flag::ClearByte() {
  unsigned char* p = (unsigned char*)this;
  *p = 0;
  return p;
}
