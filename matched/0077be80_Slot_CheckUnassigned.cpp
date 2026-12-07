// STATUS: MATCH
struct Slots {
  char pad_0[1];
  bool CheckUnassigned(int idx);
};

// FUNCTION: 0077be80
bool Slots::CheckUnassigned(int idx) {
  char* base = (char*)this;
  if (*(int*)(base + idx * 0x10 + 0x338) != -1) {
    return false;
  }
  if (*(int*)(base + idx * 0x10 + 0x33c) != -1) {
    return false;
  }
  if (*(int*)(base + (idx + 0x34) * 0x10) != -1) {
    return false;
  }
  return true;
}
