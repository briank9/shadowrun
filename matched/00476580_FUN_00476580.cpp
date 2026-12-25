// STATUS: MATCH (automatch: twin of 00668ee0)
// DOES: [Shared] Sets the byte at offset 0 of the object to zero.
struct Flag {
  void ResetByte();
};

// FUNCTION: 00476580
void Flag::ResetByte() {
  *(unsigned char*)this = 0;
}
