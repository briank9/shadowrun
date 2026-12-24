// STATUS: MATCH
// DOES: [Network] Probably: tells whether the player is in a party with a leader and signed in to LIVE.
// NAME: PCNetwork::PartyConnection::IsReady
// Under the net lock: state +0x68 == 7, the 64-bit id at +0x10e8 is set (not 0x8000000000000000) and the
// LiveConnection's state +0x14 == 9.
void NetLock_Enter();            // 0x631550
void NetLock_Leave();            // 0x631560
struct NetLock {
  NetLock() { NetLock_Enter(); }
  ~NetLock() { NetLock_Leave(); }
};

struct LiveConn { char pad[0x14]; int state; };
extern LiveConn* g_LiveConnection_153cb1c;

struct Obj {
  char pad_0[0x68];
  int state;                     // +0x68
  char pad_6c[0x10e8 - 0x6c];
  unsigned lo;                   // +0x10e8
  int hi;                        // +0x10ec
  bool IsReady();
};

// FUNCTION: 0068cff0
bool Obj::IsReady()
{
  NetLock lock;
  if (state == 7 && (lo != 0 || hi != (int)0x80000000) && g_LiveConnection_153cb1c->state == 9)
    return true;
  return false;
}
