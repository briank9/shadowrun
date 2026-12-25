// STATUS: MATCH
// DOES: [Physics] Returns whether the state at offset 0x118 is 2, 3 or 4, or, while the flag at offset 0x11c is set, the one at offset 0x120.
struct StateObj {
  char pad_0[0x118];
  unsigned state118;
  char flag11c;
  unsigned state120;
  bool HasActiveStateFlag();
};

// FUNCTION: 0061b230
bool StateObj::HasActiveStateFlag() {
  unsigned s = state118;
  if (s == 4 || s == 3 || s == 2) {
    return true;
  }
  if (flag11c != 0) {
    s = state120;
    if (s == 4 || s == 3 || s == 2) {
      return true;
    }
  }
  return false;
}
