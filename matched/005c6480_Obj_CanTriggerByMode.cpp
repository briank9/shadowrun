// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
// DOES: [AI] Returns whether one of the two targets can be used: while the flag at offset 0x78 is set, that at offset 0x44 unless the argument is 1, or that at offset 0x40 unless it is 0.
struct Obj {
  int pad0[0x10];
  int a40;
  int a44;
  int pad1[12];
  char f78;
  bool CanTriggerByMode(int mode);
};

// FUNCTION: 005c6480
bool Obj::CanTriggerByMode(int mode) {
  if (f78 != 0) {
    if (a44 != 0 && mode != 1) return true;
    if (a40 != 0 && mode != 0) return true;
  }
  return false;
}
