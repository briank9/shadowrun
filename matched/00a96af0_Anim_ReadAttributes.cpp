// STATUS: MATCH
// DOES: [Animation] Updates an old Havok file: the file name becomes the animation name and the mark for going on at the end becomes a flag.
// NAME: hkVersion_UpdateAnimationNameAndFlags
struct Node { char* base; void* cls; };
struct Field {
  char* p;
  void* desc;
  Field(const Node& n, const char* name);   // 0xbd9080
  int* At(int i);                           // 0xbd9120
  const char* BoolAt(int i);                // 0xbd9140
  char* BoolAtW(int i);                     // 0xbd9190
};

static inline void CopyField(const Node& src, const char* sn, const Node& dst, const char* dn) {
  Field a(src, sn);
  Field b(dst, dn);
  *b.At(0) = *a.At(0);
}

static inline void CopyFlag(const Node& src, const char* sn, const Node& dst, const char* dn) {
  Field a(src, sn);
  Field b(dst, dn);
  if (*a.BoolAt(0)) *b.BoolAtW(0) = 1;
}

// FUNCTION: 00a96af0
void Anim_ReadAttributes(const Node& src, const Node& dst) {
  CopyField(src, "filename", dst, "animationName");
  CopyFlag(src, "continueMotionAtEnd", dst, "flags");
}
