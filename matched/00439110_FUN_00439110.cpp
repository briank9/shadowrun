// STATUS: MATCH
// DOES: [Containers] Returns whether the bit a reference into a list of bits stands for is set.
struct B439110 {
  unsigned* p;
  int sh;
  bool Test();
};
// FUNCTION: 00439110
bool B439110::Test() {
  return (*p & (1u << sh)) != 0;
}
