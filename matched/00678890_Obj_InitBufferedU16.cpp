// STATUS: MATCH
// DOES: [Rendering] Starts drawing with vertices that the caller writes: gives out the memory for a given number of vertices.
struct Sub { int Fill(void* p, unsigned n); };
struct O { char pad[0x6c]; bool b6c; char p1[3]; Sub* s70; unsigned char b74; char padx; char buf[2]; unsigned short w78; int i7c;
  Sub* Make(int a, int b);
  int Init(int a1, int a2, int a3, int* out); };
// FUNCTION: 00678890
int O::Init(int a1, int a2, int a3, int* out) {
  i7c = a1;
  b6c = true;
  b74 = (unsigned char)a3;
  w78 = (unsigned short)a2;
  s70 = Make(a2, a3);
  *out = s70->Fill(buf, w78);
  return 0;
}
