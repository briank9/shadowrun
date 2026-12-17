// STATUS: MATCH
struct I64 { int lo; int hi; I64* Set(int v); };
// FUNCTION: 00410430
I64* I64::Set(int v) {
  *(__int64*)&lo = (__int64)v;
  return this;
}
