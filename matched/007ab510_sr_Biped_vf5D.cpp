// STATUS: MATCH
// DOES: [Characters] Passes a color on to the model of the character and stores it in its shader values too.
struct V4 {
  float x, y, z, w;
  V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Inner { char pad[0x1e0]; V4 v; };
struct Base {
  void vf5D(const V4* p);
};
struct Biped : Base {
  char pad[0x79c - 1];
  Inner** pp;
  int f7a0;
  void vf5D(const V4* p);
};

// FUNCTION: 007ab510
void Biped::vf5D(const V4* p) {
  Base::vf5D(p);
  if (f7a0 != 0) {
    (*pp)->v = *p;
  }
}

