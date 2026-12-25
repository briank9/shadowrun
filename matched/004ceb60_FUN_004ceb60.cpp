// STATUS: MATCH
// DOES: [Map] Copies 12 bytes from the given record (offset 0x24) to the object and returns the object.
struct Src4ceb {
  char pad_0[0x24];
  float a;                                             // +0x24
  float b;                                             // +0x28
  float c;                                             // +0x2c
};
struct Vec3_4ceb {
  float x;
  float y;
  float z;
  Vec3_4ceb* CopyFrom(const Src4ceb* s);
};

// FUNCTION: 004ceb60
Vec3_4ceb* Vec3_4ceb::CopyFrom(const Src4ceb* s) {
  x = s->a;
  y = s->b;
  z = s->c;
  return this;
}
