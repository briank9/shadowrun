// STATUS: MATCH
// DOES: [Lights] Puts a light into a new place at once.
// NAME: Elemental::Light::SetPlace
// Obj_SetTransform2x12: clear flag bit 0, set bit 1, copy the 3x4 transform into both the current and the
// previous transform (explicit memberwise float copy -> fld/fstp).
struct Mat34 {
  float m[12];
  Mat34& operator=(const Mat34& o) {
    m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3];
    m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7];
    m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11];
    return *this;
  }
};

struct Obj {
  char pad_0[0x84];
  unsigned dirty : 1;                                  // +0x84
  unsigned set : 1;
  char pad_88[0x38];
  Mat34 cur;                                           // +0xc0
  Mat34 prev;                                          // +0xf0
  void SetTransform(const Mat34& t);
};

// FUNCTION: 00548a10
void Obj::SetTransform(const Mat34& t) {
  dirty = 0;
  set = 1;
  cur = t;
  prev = t;
}
