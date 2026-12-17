// STATUS: MATCH (automatch: twin of 00925030)
struct Elem38 {
  char pad_0[0x38];
  void CopyAssignRef(int x);                        // 0x9240a0 (thiscall, ret 4)
};

// FUNCTION: 009248c0
int FUN_009248c0(int first, int last, int dst) {
  int d = dst;
  while (first != last) {
    last -= 0x38;
    d -= 0x38;
    ((Elem38*)d)->CopyAssignRef(last);
  }
  return d;
}
