// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, animation classes: copies length, annotations and number of tracks to their new names.
// NAME: hkVersion_Animation_Header
// Anim_CopyHeaderFields (Havok versioning): renames two members (period->duration,
// animationTracks->annotationTracks) via the copy helper at 0xb4d3a0, then copies the int16
// numberOfBoneTracks into the int32 numberOfTracks when both members exist.
struct Node { char* base; void* cls; };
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
void CopyMember(const Node& src, const char* sn, const Node& dst, const char* dn);   // 0xb4d3a0

// FUNCTION: 00aa10f0
void Anim_CopyHeaderFields(const Node& src, const Node& dst) {
  CopyMember(src, "period", dst, "duration");
  CopyMember(src, "animationTracks", dst, "annotationTracks");
  Field a(src, "numberOfBoneTracks");
  Field b(dst, "numberOfTracks");
  if (a.isOk() && b.isOk()) {
    *b.asInt32(0) = *a.asInt16(0);
  }
}
