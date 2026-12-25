// STATUS: MATCH
// NAME: gaia::Search::Cancel
// DOES: [AI] Cancels a path search: tells it to stop when it has started already, else hands it to the path manager to cancel.
struct Obj {
  char pad0[0x1a0];
  volatile int state;
  char pad1[0x559 - 0x1a4];
  bool deferred;
  void RequestDeferredUpdate();
};
struct Mgr { void RemoveFromList(Obj* o); };
extern Mgr* g_mgr;

// FUNCTION: 005d1aa0
void Obj::RequestDeferredUpdate() {
  if (state == 0) {
    g_mgr->RemoveFromList(this);
    return;
  }
  deferred = true;
  state = 2;
}
