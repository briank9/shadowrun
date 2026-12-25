// STATUS: MATCH
// DOES: [Game modes] Goes on to the next state when the flag at offset 0x5b is set; virtual function 84 of Adept::GameTypeRounds.
typedef void (__thiscall *VFn1)(void*);

struct GameTypeRounds {
  void** vftable;
  char pad_4[0x57];
  unsigned char byte_5b;
  void vf54();
};

// FUNCTION: 0051e180
void GameTypeRounds::vf54() {
  if (byte_5b == 0) {
    return;
  }
  ((VFn1)vftable[0x1a0 / 4])(this);
}
