// STATUS: MATCH
// DOES: [Player] Tells whether the second session, probably the party, has a player on the other team.
// NAME: sr::humanPlayer::HasOpponentInParty
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct Player { char pad[0xe0]; int state; };
struct Node { char pad[0xb8]; Player* p; Node* next; };
struct List { char pad[0xbc]; Node* first; int pad_c0; char sentinel[4]; };
struct Game { List* GetList(); };   // 0x641a80
extern Game g_1940160;
extern int g_19401c8;

struct Obj {
  int GetState();
  bool CheckFlags();
};

// FUNCTION: 007c41a0
bool Obj::CheckFlags()
{
  bool s0 = GetState() == 0;
  bool s1 = GetState() == 1;
  bool have0 = false;
  bool have1 = false;
  NetLock lock;
  if (g_19401c8 == 7) {
    List* l = g_1940160.GetList();
    Node* n = l->first;
    Node* end = (Node*)l->sentinel;
    while (n != end) {
      int st = n->p->state;
      n = n->next;
      if (st == 0) have0 = true;
      else if (st == 1) have1 = true;
    }
  }
  bool r;
  if ((s0 == true && have1 == true) || (s1 == true && have0 == true)) r = true;
  else r = false;
  return r;
}
