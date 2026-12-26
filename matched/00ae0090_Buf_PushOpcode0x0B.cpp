// STATUS: MATCH (Buffer* b = &inner->buf taken first, cap read through b)
// DOES: [Physics] Building a free constraint: takes the axes of the second body itself for turning (command 11).
// NAME: hkConstraintConstructionKit_setAngularBasisBBodyFrame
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
  Buffer* b = &inner->buf;
  if (b->count == (int)(b->cap & 0x3fffffff))
    Buffer_GrowDoubleCopy(b, 4);
  b->data[b->count] = 11;
  b->count = b->count + 1;
  flag_17 = 1;
}
