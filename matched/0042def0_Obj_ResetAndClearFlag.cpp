// STATUS: MATCH
// DOES: [Network] Fills the network identifier with a new random number and marks its text as not made.
struct TokenGen {
  void Generate();
};

struct ObjTok {
  char pad_0[4];
  unsigned char flag;
  char pad_5[0x43];
  TokenGen gen;
  void ResetAndClearFlag();
};

// FUNCTION: 0042def0
void ObjTok::ResetAndClearFlag() {
  gen.Generate();
  flag = 0;
}
