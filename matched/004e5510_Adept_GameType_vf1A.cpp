// STATUS: MATCH
// NAME: Adept::GameType::CanRespawn
// DOES: [Game modes] Returns whether a player may come back into the match: not when virtual function 35 is true, else when the byte at offset 0x2c is 1.
struct GameType {
  void** vtable;
  char pad_4[0x2c - 4];
  char byte_2c;
  bool vf1A(int unused);
};

// FUNCTION: 004e5510
bool GameType::vf1A(int unused) {
  char c = reinterpret_cast<char (__thiscall*)(void*)>((*(void***)this)[35])(this);
  bool r = true;
  if (c == 0) {
    if (byte_2c == r) {
      return true;
    }
  }
  return false;
}
