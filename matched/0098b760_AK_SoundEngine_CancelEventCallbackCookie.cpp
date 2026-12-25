// STATUS: MATCH
// DOES: [HUD] Passes the argument on to a function of a global object, if that exists.
// Wrap_ForwardIfEnabled: forward to the global manager when it exists.
struct Mgr { void Handle(int a); };
extern Mgr* g_mgr;                                     // DAT_0194352c

// FUNCTION: 0098b760
void Wrap_ForwardIfEnabled(int a) {
  if (g_mgr) g_mgr->Handle(a);
}
