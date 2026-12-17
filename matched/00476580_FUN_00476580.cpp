// STATUS: MATCH (automatch: twin of 00668ee0)
struct Flag {
  void ResetByte();
};

// FUNCTION: 00476580
void Flag::ResetByte() {
  *(unsigned char*)this = 0;
}
