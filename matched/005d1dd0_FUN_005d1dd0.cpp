// STATUS: MATCH
// DOES: [AI] Returns whether the value at offset 0x20 of the object is less than that of the given record.
struct Rec5d {
  char pad_0[0x20];
  float f20;
  int Gt(const Rec5d* o) const;
};
// FUNCTION: 005d1dd0
int Rec5d::Gt(const Rec5d* o) const {
  if (f20 < o->f20) return 1;
  return 0;
}
