// STATUS: MATCH
// DOES: [Game modes] Returns the time left in the current state of the round; the scores of the last round are shown 10 seconds longer.
// NAME: sr::srGameType::GetTimeLeft
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};
struct Sub {
  char pad_0[0xc9];
  char flag;                     // +0xc9
  char pad_ca[0x174 - 0xca];
  volatile int round;                    // +0x174
};
struct Game {
  char pad_0[0x68];
  int state;                     // +0x68
  Sub* GetSub();                 // 0x680cd0
};
extern Game g_game;              // 0x193e520

struct GameTypeRounds {
  char pad_0[0xa8];
  int mode;                      // +0xa8
  char pad_ac[0xc8 - 0xac];
  volatile int rounds;                   // +0xc8
  double vf4C();                 // 0x51da90
};
struct srGameType : GameTypeRounds {
  double vf4C();
};

// FUNCTION: 007533c0
double srGameType::vf4C()
{
  if (mode == 7) {
    NetLock lock;
    if (g_game.state == 7) {
      Sub* s = g_game.GetSub();
      if (s->flag || s->round == rounds - 1)
        return GameTypeRounds::vf4C() + 10.0;
    }
  }
  return GameTypeRounds::vf4C();
}
