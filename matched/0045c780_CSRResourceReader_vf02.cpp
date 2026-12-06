// STATUS: MATCH
// CSRResourceReader::vf02: returns *(int*)(arg2 + 0xC); __thiscall, ret 4.
struct CSRResourceReader {
  int vf02(int p);
};

// FUNCTION: 0045c780
int CSRResourceReader::vf02(int p) {
  return *(int*)(p + 0xc);
}
