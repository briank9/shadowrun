// STATUS: MATCH (Buffer* b = &inner->buf taken first, cap read through b)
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
  char pad_1[0x16 - 8];
  char flag_16;
  void PushOpcode0x0A();
};
// FUNCTION: 00ae0050
// FLAGS: /O2 /Gy /EHsc
void Writer::PushOpcode0x0A() {
  Buffer* b = &inner->buf;
  if (b->count == (int)(b->cap & 0x3fffffff))
    Buffer_GrowDoubleCopy(b, 4);
  b->data[b->count] = 10;
  b->count = b->count + 1;
  flag_16 = 1;
}
