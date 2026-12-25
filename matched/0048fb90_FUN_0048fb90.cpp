// STATUS: MATCH (returns the vcall result + x?x:x on the widened byte)
// DOES: [Network] Reads the number of a connection from a stream as one byte.
typedef int (__thiscall *VF0048fb90)(void*, unsigned char*, int);
struct D0048fb90 {
  char pad0[4];
  unsigned char b4;
  char pad5[0x44 - 5];
  unsigned w44;
};
// FUNCTION: 0048fb90
int FUN_0048fb90(void* p, D0048fb90* d) {
  unsigned char v;
  VF0048fb90 f = (VF0048fb90)(*(void***)p)[6];
  int r = f(p, &v, 1);
  unsigned w = v; w = w ? w : w; d->w44 = w;
  d->b4 = 0;
  return r;
}
