// STATUS: MATCH
// DOES: [Reflection] For loading older Havok files, class hkbFootIkGains: copies the gains for ascending and descending ground to their new names.
// NAME: hkVersion_FootIkGains_AscendDescend
struct Node { char* base; void* cls; };
struct Field {
  char* p;
  void* desc;
  Field(const Node& n, const char* name);
  float* At(int i);
};

static inline void CopyField(const Node& src, const char* sn, const Node& dst, const char* dn) {
  Field a(src, sn);
  Field b(dst, dn);
  *b.At(0) = *a.At(0);
}

// FUNCTION: 00a96b80
void Serialize_GainParams(const Node& src, const Node& dst) {
  CopyField(src, "ascendingGain", dst, "groundAscendingGain");
  CopyField(src, "descendingGain", dst, "groundDescendingGain");
}
