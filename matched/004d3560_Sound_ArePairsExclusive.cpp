// STATUS: MATCH
// DOES: [Voice chat] Checks whether one of two players has muted the other.
// NAME: Adept::VoiceManager::IsEitherMuted
// Sound_ArePairsExclusive: under the net lock, when the voice state is 7 and both players are in the talker tree,
// true if either one's mask (+0x138) has the other's group bit (+0x50).
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct TalkerRec {
  char pad_0[0x50];
  int group;
  char pad_54[0x138 - 0x54];
  unsigned mask;
};
inline bool Excl(TalkerRec* x, TalkerRec* y) { unsigned m = x->mask; int g = y->group; return (m & (1 << g)) != 0; }
struct TalkerTree {
  bool Contains(const int& key);       // 0x63d930
  TalkerRec* Find(const int& key);     // 0x63d940
};
extern TalkerTree g_193e520;
extern int g_193e588;

struct Player {
  char pad_0[0x60];
  int key;
};

// FUNCTION: 004d3560
bool __stdcall Sound_ArePairsExclusive(Player* a, Player* b)
{
  NetLock lock;
  bool r = false;
  if (g_193e588 == 7 && g_193e520.Contains(a->key) && g_193e520.Contains(b->key)) {
    TalkerRec* x = g_193e520.Find(a->key);
    TalkerRec* y = g_193e520.Find(b->key);
    if (Excl(x, y) || Excl(y, x))
      r = true;
    return r;
  }
  return false;
}
