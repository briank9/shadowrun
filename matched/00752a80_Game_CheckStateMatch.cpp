// STATUS: MATCH
// DOES: [Network] Tells whether an object has the value that the lobby settings hold for a team.
// NAME: Session_MatchesTeamSetting
// Game_CheckStateMatch: under the net lock, if the game state is 7 compare the slot byte of *p with o->+0x64.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Sub {
  char pad_0[0xb4];
  unsigned char slots[1];        // +0xb4
};
struct Game {
  char pad_0[0x68];
  int state;                     // +0x68
  Sub* GetSub();                 // 0x680cd0
};
extern Game g_game;              // 0x193e520

struct Obj {
  char pad_0[0x64];
  unsigned value;                // +0x64
};

// FUNCTION: 00752a80
bool __stdcall Game_CheckStateMatch(Obj* o, int* p)
{
  int idx = *p;
  NetLock lock;
  if (g_game.state != 7)
    return false;
  unsigned char v = g_game.GetSub()->slots[idx];
  if (v == 0)
    return false;
  return o->value == v;
}
