// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkDeltaCompressedAnimation: copies the number of poses and the block size in their new size, then the common part.
// NAME: hkVersion_DeltaAnimation_Counts
// Havok versioning update: copies int16 numberOfPoses/blockSize into the new int32 members, then calls the
// parent update (Anim_CopyHeaderFields).
struct Node { char* base; void* cls; };
struct Tracker;
struct hkBool {
  char b;
  hkBool() {}
  hkBool(const hkBool& o) : b(o.b) {}
  operator bool() const { return b != 0; }
};
struct Field {
  char* p;
  void* desc;
  Field(const Node& n, const char* name);   // 0xbd9080
  hkBool isOk() const;                      // 0xbd90f0
  int* asInt32(int i);                      // 0xbd9160
  short* asInt16(int i);                    // 0xbd9170
};
void Anim_CopyHeaderFields(const Node& src, const Node& dst, Tracker& t);   // 0xaa10f0

// FUNCTION: 00aa1310
void Anim_SerializeNumPoses(const Node& src, const Node& dst, Tracker& t) {
  Field a(src, "numberOfPoses");
  Field b(dst, "numberOfPoses");
  if (a.isOk() && b.isOk()) {
    *b.asInt32(0) = *a.asInt16(0);
  }
  Field c(src, "blockSize");
  Field d(dst, "blockSize");
  if (c.isOk() && d.isOk()) {
    *d.asInt32(0) = *c.asInt16(0);
  }
  Anim_CopyHeaderFields(src, dst, t);
}
