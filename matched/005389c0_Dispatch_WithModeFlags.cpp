// STATUS: MATCH
// DOES: [Rendering] Locks the next part of a vertex or index buffer for writing; starts again at the beginning, with the old content thrown away, when it is full.
struct Buf {
  char pad_0[0xc];
  unsigned short w0c, w0e;
  char pad_10[4];
  char b14;
  void Advance(int a, unsigned short b, int mode);
  void Dispatch(int a, unsigned short b);
};
// FUNCTION: 005389c0
void Buf::Dispatch(int a, unsigned short b) {
  int mode = 0x1800;
  if (b14 || (int)(w0e + b) >= (int)w0c) {
    b14 = 0;
    w0e = 0;
    mode = 0x2800;
  }
  Advance(a, b, mode);
}
