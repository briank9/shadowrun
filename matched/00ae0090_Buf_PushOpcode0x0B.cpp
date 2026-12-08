// STATUS: 88.3% the inner pointer is copied to a register too late (lea of the buffer before the cap load)
struct Buffer {
  int* data;
  int count;
  unsigned cap;
};
void __cdecl Buffer_GrowDoubleCopy(Buffer* b, int n);
struct Stream2 {
  char pad_0[0x1c];
  Buffer buf;
};
struct Writer {
  char pad_0[4];
  Stream2* inner;
  char pad_1[0x17 - 8];
  char flag_17;
  void PushOpcode0x0B();
};
// FUNCTION: 00ae0090
void Writer::PushOpcode0x0B() {
  Stream2* s = inner;
  unsigned cap = s->buf.cap;
  Buffer* b = &s->buf;
  if (b->count == (int)(cap & 0x3fffffff))
    Buffer_GrowDoubleCopy(b, 4);
  b->data[b->count] = 11;
  b->count = b->count + 1;
  flag_17 = 1;
}
