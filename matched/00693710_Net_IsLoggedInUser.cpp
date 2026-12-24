// STATUS: MATCH
// DOES: [Network] Tells whether the player at this machine is the leader of the party.
// NAME: PCNetwork::PartyConnection::IsLocalLeader
void Network_Lock();                                   // 0x631550
void Network_Unlock();                                 // 0x631560
struct LockGuard {
  LockGuard() { Network_Lock(); }
  ~LockGuard() { Network_Unlock(); }
};

struct UserId {
  int lo, hi;
  bool IsValid() const { return lo != 0 || hi != (int)0x80000000; }
};
struct MonikerBase { int d[0x12]; };
struct Moniker : MonikerBase, UserId {
  bool Valid() const { return lo != 0 || hi != (int)0x80000000; }
  const Moniker* Ptr() const { return this; }
};

struct NetUser {
  char pad_0[0x68];
  int state;                                           // +0x68
  char pad_6c[0x10e8 - 0x6c];
  UserId user;                                         // +0x10e8
  Moniker GetMoniker();                                // 0x6912e0
  bool IsLoggedInUser();
};

// FUNCTION: 00693710
bool NetUser::IsLoggedInUser()
{
  LockGuard g;
  bool r = false;
  if (state == 7 && GetMoniker().Valid()) {
    const UserId* p = GetMoniker().Ptr();
    if (user.lo == p->lo && user.hi == p->hi)
      r = true;
    return r;
  }
  return false;
}
