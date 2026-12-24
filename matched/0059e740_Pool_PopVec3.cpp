// STATUS: MATCH
// DOES: [Map] Returns the place of an area: the middle of its first box.
// NAME: gaia::AreaOfOperation::GetFirstCenter
// Pool_PopVec3: returns the first Vec3 of a pointer vector (begin 0x88, end 0x8c), or a static default vector.
extern const float g_initValue;                       // 0xf1b18c
struct Vec3 {
  float x, y, z;
  Vec3(float s) : x(s), y(s), z(s) {}
  Vec3(const Vec3& o) : x(o.x), y(o.y), z(o.z) {}
};
inline const Vec3& DefaultVec() {
  static Vec3 s(g_initValue);
  return s;
}
struct PtrVec {
  Vec3** first; Vec3** last;
  unsigned size() const { return first == 0 ? 0 : last - first; }
  bool empty() const { return size() == 0; }
};
struct Owner {
  char pad_0[0x88];
  PtrVec v;   // 0x88
  Vec3 Front();
};

// FUNCTION: 0059e740
Vec3 Owner::Front() {
  if (!v.empty())
    return *v.first[0];
  return DefaultVec();
}
