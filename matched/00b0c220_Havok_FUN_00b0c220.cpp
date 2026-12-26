// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Copies the corner numbers of one contact point entry to another.
// NAME: hkGskManifold_CopyCorners_00b0c220
struct Obj { unsigned char lo; unsigned char hi; };
void Copy(Obj* o, unsigned a, unsigned b) {
  char* base = (char*)o;
  int* dst = (int*)(base + 4 + 8 * b);
  int* src = (int*)(base + 4 + 8 * a);
  int n = ((int)o->lo + (int)o->hi - 1) >> 1;
  for (; n >= 0; --n) {
    *dst = *src;
    ++dst;
    src = (int*)((char*)src + 4);
  }
}
// FUNCTION: 00b0c220
