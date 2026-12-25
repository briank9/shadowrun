// STATUS: MATCH (automatch: twin of 00915190)
// DOES: [Containers] Copies a range of 68-byte entries backwards, last to first, with a function for each entry.
struct Elem44 {
  char pad_0[0x44];
  void CopyStateStruct(int x);                      // 0x914e50 (thiscall, ret 4)
};

// FUNCTION: 00915080
int FUN_00915080(int first, int last, int dst) {
  int d = dst;
  while (first != last) {
    last -= 0x44;
    d -= 0x44;
    ((Elem44*)d)->CopyStateStruct(last);
  }
  return d;
}
