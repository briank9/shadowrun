// STATUS: MATCH (unlisted_6594)
// DOES: [Containers] Copies a range of 12-byte entries, first to last, to another place and returns the end of the copy.
// FLAGS: /O2 /Gy
// std::copy-style forward copy of 12-byte float triples [first, last) to dst; returns the dest end (eax).
struct V3 {
  float x, y, z;
  V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

// FUNCTION: 00505190
V3* F_00505190(V3* _First, V3* _Last, V3* _Dest) {
  for (; _First != _Last; ++_Dest, ++_First)
    *_Dest = *_First;
  return _Dest;
}
