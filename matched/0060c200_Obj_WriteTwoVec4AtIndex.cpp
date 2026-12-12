// STATUS: 91.2% only order of the first two loads (mov ecx,[this+8] before mov eax,[esp+4]) differs; volatile read of data needed to get fld/fstp shape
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
  int k = i << 6; Pair* volatile* pp = (Pair* volatile*)&data; Pair* d = *pp; Pair* p = (Pair*)((char*)d + k);
  p->a = *a;
  p->b = *b;
}



