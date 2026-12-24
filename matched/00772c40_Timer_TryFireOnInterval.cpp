// STATUS: MATCH
// DOES: [AI] Asks the character to act at a point, such as firing at it, at most once a second.
// NAME: AI_TryActAtPoint
struct Obj {
  char pad[0x1e3];
  bool blocked;
  char pad_1e4;
  bool paused;
  char pad_1e6[0x38c - 0x1e6];
  int pending;

  bool Ready() const {
    if (blocked || paused) return false;
    return pending == 0;
  }
  void SetFlagsAndVec3(const float *v);
};

struct Timer {
  char pad[0x30];
  double time;
  char pad_38[0x1d8 - 0x38];
  Obj *obj;
  char pad_1dc[0x330 - 0x1dc];
  double last;
  bool TryFireOnInterval(const float *v);
};

// FUNCTION: 00772c40
bool Timer::TryFireOnInterval(const float *v) {
  bool ready = !(time - last < 1.0) && obj->Ready();
  if (!ready)
    return false;
  obj->SetFlagsAndVec3(v);
  last = time;
  return true;
}
