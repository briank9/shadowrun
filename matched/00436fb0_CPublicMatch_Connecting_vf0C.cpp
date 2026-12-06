// STATUS: MATCH
void Wrap_ErrCode0xB();
void Wrap_ErrCode1(int code);

struct CPublicMatch_Connecting {
  int vf0C(unsigned int a, int* p);
};

// FUNCTION: 00436fb0
int CPublicMatch_Connecting::vf0C(unsigned int a, int* p) {
  Wrap_ErrCode0xB();
  Wrap_ErrCode1(1);
  *p = 1;
  return 0;
}
