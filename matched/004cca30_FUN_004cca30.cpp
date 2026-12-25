// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object, copies 8 bytes from the second argument to the object (offset 8) and returns the object.
// copy two 8-byte pairs into this, returns this
// FUNCTION: 004cca30
struct Pair_4cca30 { int a; int b; };
struct Rect_4cca30 {
  Pair_4cca30 p0;
  Pair_4cca30 p1;
  Rect_4cca30* Set(const Pair_4cca30* x, const Pair_4cca30* y);
};
Rect_4cca30* Rect_4cca30::Set(const Pair_4cca30* x, const Pair_4cca30* y) {
  p0 = *x;
  p1 = *y;
  return this;
}
