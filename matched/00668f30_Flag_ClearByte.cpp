// STATUS: MATCH (returns this)
struct Flag {
  Flag* ClearByte();
};

// FUNCTION: 00668f30
Flag* Flag::ClearByte() {
  *(unsigned char*)this = 0;
  return this;
}
