// STATUS: MATCH
// DOES: [Math] Subtracts two vectors of two values.
struct V2_008fd3a0 { float x, y; V2_008fd3a0& Sub(const V2_008fd3a0* a, const V2_008fd3a0* b); };
// FUNCTION: 008fd3a0
V2_008fd3a0& V2_008fd3a0::Sub(const V2_008fd3a0* a, const V2_008fd3a0* b) {
  x = a->x - b->x;
  y = a->y - b->y;
  return *this;
}
