// STATUS: MATCH
// DOES: [Game modes] Returns whether virtual function 64 of the game type gives no object; virtual function 21 of Adept::GameType.
// Calls virtual slot 0x100/4 = 64 on this (inline vtable call) and returns (result == 0) as bool.
namespace Adept {
struct GameType {
  bool vf15();
};
}

// FUNCTION: 004e5560
bool Adept::GameType::vf15() {
  int r = ((int (__thiscall **)(Adept::GameType*))(*(void**)this))[64](this);
  if (r != 0) return false;
  return true;
}
