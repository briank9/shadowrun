// STATUS: MATCH
// DOES: [Network] Clears the 200 bytes at offset 0x10 and the count at offset 0xc, when the record is in use, then marks it as unused.
void* __cdecl w_memset(void* p, int v, unsigned int n);

struct Obj {
  char a;
  char pad_0[7];
  char b;
  char pad_1[3];
  int c;
  char buf[0xc8];
  void Obj_ResetRecordBuffer();
};

// FUNCTION: 00662500
void Obj::Obj_ResetRecordBuffer() {
  if (a != 0) {
    w_memset(buf, 0, 0xc8);
    c = 0;
    b = 1;
  }
  a = 0;
  b = 0;
}
