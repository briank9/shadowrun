// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// STATUS: MATCH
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
