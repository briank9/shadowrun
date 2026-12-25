// STATUS: MATCH
// DOES: [Game modes] Calls virtual function 114 with the state 8; the game types use it to begin a new match.
struct RoundsBase { void** vt; void vf4A(); };
// FUNCTION: 0051d8e0
typedef void (__thiscall *TF)(void*, int, int);
void RoundsBase::vf4A() { ((TF)vt[0x1c8 / 4])(this, 8, 1); }
