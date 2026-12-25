// STATUS: MATCH
// DOES: [Core] Returns whether the bit that a bit iterator stands on is set.
struct B5910f0 {
  unsigned* p;
  int sh;
  bool Test();
};
// FUNCTION: 005910f0
bool B5910f0::Test() {
  return (*p & (1u << sh)) != 0;
}
