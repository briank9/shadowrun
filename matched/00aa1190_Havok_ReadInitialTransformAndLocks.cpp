// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkBone: clears the start transform of the old bone and copies whether the position is locked.
// NAME: hkVersion_Bone_LockTranslation
// Havok versioning helper: zeroes the new initialTransform rotation and copies lockTranslation.
struct Node { char* base; void* cls; };
struct hkBool {
  char b;
  hkBool() {}
  hkBool(const hkBool& o) : b(o.b) {}
  operator bool() const { return b != 0; }
};
struct hkVector4 {
  float x, y, z, w;
  void setZero4() { x = y = z = w = 0.0f; }
};
struct hkMatrix3 {
  hkVector4 c0, c1, c2;
  void setZero() { c0.setZero4(); c1.setZero4(); c2.setZero4(); }
};
struct Field {
  char* p;
  void* desc;
  Field(const Node& n, const char* name);   // 0xbd9080
  hkBool isOk() const;                      // 0xbd90f0
  hkMatrix3* asMatrix();                    // 0xbd9100
  char* asBool(int i);                      // 0xbd9140
};

// FUNCTION: 00aa1190
void Havok_ReadInitialTransformAndLocks(const Node& src, const Node& dst) {
  Field t(src, "initialTransform");
  if (t.isOk()) {
    t.asMatrix()->setZero();
  }
  Field a(src, "lockTranslation");
  Field b(dst, "lockTranslation");
  if (a.isOk() && b.isOk()) {
    char v = *a.asBool(0); *b.asBool(0) = v;
  }
}
