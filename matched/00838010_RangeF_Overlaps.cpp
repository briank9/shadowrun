// STATUS: MATCH (flipped compare: o->v < 0 in the first test)
// DOES: [AI] Order of two places by the value at offset 4: smaller values first and negative ones after all others.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
struct RangeF {
  int pad;
  float v;
  bool Overlaps(const RangeF* o) const;
};
// FUNCTION: 00838010
bool RangeF::Overlaps(const RangeF* o) const {
  if (o->v < 0 && v >= 0) return true;
  if (o->v >= 0 && v < 0) return false;
  return v < o->v;
}
