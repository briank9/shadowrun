// STATUS: MATCH
struct Flag {
  void ResetByte();
};

// FUNCTION: 00668ee0
void Flag::ResetByte() {
  *(unsigned char*)this = 0;
}
