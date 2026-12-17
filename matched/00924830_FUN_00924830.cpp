// STATUS: MATCH (automatch: twin of 00924fa0)
struct Elem30 {
  char pad_0[0x30];
  void CopyAssignRefCounted(int x);                 // 0x923fd0 (thiscall, ret 4)
};

// FUNCTION: 00924830
int FUN_00924830(int first, int last, int dst) {
  int d = dst;
  while (first != last) {
    last -= 0x30;
    d -= 0x30;
    ((Elem30*)d)->CopyAssignRefCounted(last);
  }
  return d;
}
