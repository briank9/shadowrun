// STATUS: MATCH
// DOES: [Game modes] Calls virtual function 19 of the object that virtual function 64 of the game type gives, when there is one; virtual function 24 of Adept::GameType.
// Adept::GameType::vf18: calls virtual slot 0x100 of this; if that returns a non-null object, tail-jumps to its slot 0x4c.
struct GameType {
  void** vftable;
  void vf18();
};

typedef void (__thiscall *VoidFn)(void*);

// FUNCTION: 004e55d0
void GameType::vf18() {
  typedef void* (__thiscall *GetFn)(void*);
  void* obj = ((GetFn)(*(void***)this)[0x100 / 4])(this);
  if (obj == 0) return;
  ((VoidFn)(*(void***)obj)[0x4c / 4])(obj);
}
