// STATUS: MATCH (from twin 00a6d960)
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Tells whether one hit comes before another (smaller value), for sorting.
// NAME: HitCompare_IsNearer_00a6d420
struct BoolWrap { bool b; BoolWrap(bool v) : b(v) {} };
struct HkF { char pad_0[0x10]; float v; BoolWrap Less(const HkF* o) const; };
// FUNCTION: 00a6d420
BoolWrap HkF::Less(const HkF* o) const {
  bool r = (v < o->v);
  return BoolWrap(r);
}
