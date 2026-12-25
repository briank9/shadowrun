// STATUS: MATCH (automatch: twin of 00711ce0)
// DOES: [Menus] Passes the argument on to a function of a global object, if that exists.
// FUN_00711c60: forward to the global manager when it exists.
struct Mgr { void Handle(int a); };
extern Mgr* g_mgr;                                     // DAT_0194352c

// FUNCTION: 00711c60
void FUN_00711c60(int a) {
  if (g_mgr) g_mgr->Handle(a);
}
