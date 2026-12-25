// STATUS: MATCH
// DOES: [Effects] Returns whether the kind in the bits 2 to 17 of a value is not one of 22 listed ones.
// sr::srDecalManager::vf23: false for a negative id word or one of a fixed set of type ids (bits 2..17).
struct Key { int v; };

// FUNCTION: 00885ae0
bool __stdcall vf23(Key* k) {
  unsigned v = k->v;
  if (v & 0x80000000) return false;
  unsigned t = ((unsigned)v >> 2) & 0xffff;
  if (t == 5 || t == 8 || t == 9 || t == 6 || t == 7 || t == 0x3d || t == 0x3e || t == 0x3f ||
      t == 0x40 || t == 0x3a || t == 0x35 || t == 0x37 || t == 0x38 || t == 0x39 || t == 0x36 ||
      t == 0xd || t == 2 || t == 3 || t == 4 || t == 0xa || t == 0xf || t == 0xe)
    return false;
  return true;
}
