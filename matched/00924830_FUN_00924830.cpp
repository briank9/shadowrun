// STATUS: MATCH (automatch: twin of 00924fa0)
// DOES: [Containers] Copies a range of 48-byte entries backwards, last to first, with a function for each entry (makes a list entry of the buy screen equal to another one).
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
