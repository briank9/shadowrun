// STATUS: MATCH
void Err_Ctor(int code, unsigned long p, int n);

// FUNCTION: 00712860
void Wrap_CtorCall6(unsigned long p) {
  Err_Ctor(6, p, 4);
}
