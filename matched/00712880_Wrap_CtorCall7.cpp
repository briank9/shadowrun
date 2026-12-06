// STATUS: MATCH
void Err_Ctor(int code, unsigned long p, int n);

// FUNCTION: 00712880
void Wrap_CtorCall7(unsigned long p) {
  Err_Ctor(7, p, 4);
}
