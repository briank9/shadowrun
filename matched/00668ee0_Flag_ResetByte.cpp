// STATUS: MATCH
// DOES: [Shared] Sets the byte at offset 0 of the object to zero.
struct Flag {
  void ResetByte();
};

// FUNCTION: 00668ee0
void Flag::ResetByte() {
  *(unsigned char*)this = 0;
}
