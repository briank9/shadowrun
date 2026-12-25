// STATUS: MATCH (returns this)
// DOES: [Network] Sets the byte at offset 0 of the object to zero and returns the object.
struct Flag {
  Flag* ClearByte();
};

// FUNCTION: 00668f30
Flag* Flag::ClearByte() {
  *(unsigned char*)this = 0;
  return this;
}
