// STATUS: MATCH
// DOES: [Camera] Tells all running cut scenes to end and lets the mission script go on when none is left.
// NAME: sr::Action_Cinema::WaitForEnd
struct Pool { int Pool_ReleaseInactiveNodes(); };
struct Mgr {
  char pad_0[0x10];
  Pool pool;
  void DrainAndCallVirt();
};
extern Mgr* g_mgr;
struct Flagged {
  char pad_0[0x50];
  bool f50;
  char pad_1[0x8c - 0x51];
  bool f8c;
  void State_TryReleaseFlag();
};
// FUNCTION: 0082eaf0
void Flagged::State_TryReleaseFlag() {
  if (f8c != 0) {
    int r = g_mgr->pool.Pool_ReleaseInactiveNodes();
    if (r == 0) {
      f8c = 0;
      f50 = 1;
    }
    return;
  }
  f8c = 1;
  g_mgr->DrainAndCallVirt();
}
