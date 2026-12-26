// STATUS: MATCH
// FUNCTION: 00aa10a0
// FLAGS: /O2 /Gy /EHsc
// DOES: [Reflection] For loading older Havok files, class hkWorldCinfo: sets the speed below which contacts count as resting to the largest number.
// NAME: hkVersion_WorldCinfo_RestingVelocity_00aa10a0
extern float g_val_aa10a0;
struct Iter_aa10a0 {
  int a, b;
  Iter_aa10a0(int x, int y, const char* name);
  bool* hasNext(bool* out);
  float* getValue(int idx);
};
void Havok_FUN_00aa10a0(int unused, const int* pair) {
  Iter_aa10a0 it(pair[0], pair[1], "contactRestingVelocity");
  bool flag;
  if (*it.hasNext(&flag)) {
    *it.getValue(0) = g_val_aa10a0;
  }
}
