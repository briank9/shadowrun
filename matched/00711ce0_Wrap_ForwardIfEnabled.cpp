// STATUS: MATCH
// Wrap_ForwardIfEnabled: forward to the global manager when it exists.
struct Mgr { void Handle(int a); };
extern Mgr* g_mgr;                                     // DAT_0194352c

// FUNCTION: 00711ce0
void Wrap_ForwardIfEnabled(int a) {
  if (g_mgr) g_mgr->Handle(a);
}
