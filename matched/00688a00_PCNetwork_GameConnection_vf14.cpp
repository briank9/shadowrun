// STATUS: MATCH
// DOES: [Network] Tells whether a player may not join the match, for example after being voted out.
// NAME: PCNetwork::GameConnection::IsUserBanned
struct User {
  char pad_0[0x48];
  unsigned __int64 id;
};
struct Service {
  virtual void v00();
  virtual void v01();
  virtual bool Check(User* user);
};
extern Service* g_service;

namespace PCNetwork {
struct GameConnection {
  char pad_0[0xfac];
  unsigned __int64* first;
  unsigned __int64* last;
  bool vf14(User* user);
};

// FUNCTION: 00688a00
bool GameConnection::vf14(User* user) {
  if (g_service->Check(user)) return true;
  unsigned __int64* end = last;
  for (unsigned __int64* it = first; it != end; ++it)
    if (*it == user->id) return true;
  return false;
}
}
