// STATUS: MATCH
struct B439110 {
  unsigned* p;
  int sh;
  bool Test();
};
// FUNCTION: 00439110
bool B439110::Test() {
  return (*p & (1u << sh)) != 0;
}
