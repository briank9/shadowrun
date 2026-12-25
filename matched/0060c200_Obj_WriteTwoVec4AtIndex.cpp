// STATUS: MATCH
// DOES: [Physics] Stores the start and the end of a ray in a list of rays with 64 bytes each.
struct V4 {
  float x, y, z, w;
  V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Pair { V4 a, b; char pad[0x20]; };
struct Obj {
  int f0, f4;
  Pair* data;
  void Write(unsigned i, const V4* a, const V4* b);
};
// FUNCTION: 0060c200
void Obj::Write(unsigned i, const V4* a, const V4* b) {
  unsigned ii = *(volatile unsigned*)&i;
  Pair* d = *(Pair* volatile*)&data;
  Pair* p = (Pair*)((char*)d + (ii << 6));
  p->a = *a;
  p->b = *b;
}
