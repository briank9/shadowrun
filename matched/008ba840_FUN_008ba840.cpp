// STATUS: MATCH
// DOES: [Shared] Copies 12 bytes from the given record to the object and returns the object.
// DI12_Set: copies a {double, int} 12-byte record and returns this.
struct DI12 {
  double d;
  int i;
  DI12& Set(const DI12& o);
};

// FUNCTION: 008ba840
DI12& DI12::Set(const DI12& o) {
  d = o.d;
  i = o.i;
  return *this;
}
