// STATUS: MATCH
// DOES: [Player] Returns the team of the player in the network session, or 2 for none.
// NAME: sr::humanPlayer::GetSessionTeam
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Player { char pad[0xe0]; int state; };
struct Auth { Player* Find(void* key); };   // 0x641a50
extern Auth g_193e520;
extern int g_193e588;

struct Obj {
  char pad_0[0xb0];
  int key;                       // +0xb0
  int GetState();
};

// FUNCTION: 007c3110
int Obj::GetState()
{
  NetLock lock;
  if (g_193e588 == 7) {
    Player* p = g_193e520.Find(&key);
    if (p) return p->state;
  }
  return 2;
}
