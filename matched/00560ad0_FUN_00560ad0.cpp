// STATUS: MATCH
// DOES: [Core] Copies 8 bytes from the given record to the object and returns the object.
// FUNCTION: 00560ad0
// FUN_00560ad0: thiscall copy of an {unsigned, float} pair from a pointer arg, returns this.
struct Pair4F {
  unsigned a;
  float b;
  Pair4F& Copy(const Pair4F* src);
};

Pair4F& Pair4F::Copy(const Pair4F* src) {
  a = src->a;
  b = src->b;
  return *this;
}
