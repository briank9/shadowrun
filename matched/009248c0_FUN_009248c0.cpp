// STATUS: MATCH (automatch: twin of 00925030)
// DOES: [Containers] Copies a range of 56-byte entries backwards, last to first, with a function for each entry (makes an item entry of the buy screen equal to another one).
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
