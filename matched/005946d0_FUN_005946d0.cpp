// STATUS: MATCH
struct P5946d0 {
  char pad0[0x24];
  char* tbl;
  void Dec(int i);
};
// FUNCTION: 005946d0
void P5946d0::Dec(int i) {
  int* p = (int*)(tbl + i * 0xd0);
  p[0x33] -= 1;
}
