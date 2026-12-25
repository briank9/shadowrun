// STATUS: MATCH
// DOES: [Game modes] Calls virtual function 108 of the object when the byte at offset 0x5b is set (this machine runs the rules).
typedef void (__thiscall *VFn0)(void*);

struct GameTypeRounds {
  void** vftable;
  char pad_4[0x57];
  unsigned char byte_5b;
  void vf4F();
};

// FUNCTION: 0051e100
void GameTypeRounds::vf4F() {
  if (byte_5b == 0) {
    return;
  }
  ((VFn0)vftable[0x1b0 / 4])(this);
}
