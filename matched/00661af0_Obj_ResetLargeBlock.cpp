// STATUS: MATCH
void* __cdecl w_memset(void* p, int v, unsigned int n);

struct Obj {
  char a;
  char b;
  char pad_0[0xa];
  int c;
  char buf[0xc80];
  void Obj_ResetLargeBlock();
};

// FUNCTION: 00661af0
void Obj::Obj_ResetLargeBlock() {
  if (a != 0) {
    w_memset(buf, 0, 0xc80);
    c = 0;
    b = 1;
  }
  a = 0;
  b = 0;
}
