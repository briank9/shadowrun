// STATUS: MATCH
// DOES: [Core] Returns the exclusive or of the first value of the object and the argument.
struct XorVal {
  int val_0;
  int Xor(int x);
};

// FUNCTION: 00751b50
int XorVal::Xor(int x) {
  return (~x & val_0) | (~val_0 & x);
}
