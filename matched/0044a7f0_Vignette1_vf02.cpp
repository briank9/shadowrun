// STATUS: MATCH
// DOES: [Menus] Start of a menu screen: stores the global pointer to it, makes it the active screen and runs the start function of its base class.
// CPrivateMatchSysLink::vf02: publish this as the current session, register it with the global manager, then
// forward both arguments to the member handler.
struct Mgr { void Register(void* s, int a, int b); };
extern Mgr* g_sessionMgr;                              // DAT_011b63d8
struct CPrivateMatchSysLink;
extern CPrivateMatchSysLink* g_currentSession;         // DAT_011e2d44

struct CPrivateMatchSysLink {
  void Handle(int a, int b);
  void vf02(int a, int b);
};

// FUNCTION: 0044a7f0
void CPrivateMatchSysLink::vf02(int a, int b) {
  g_currentSession = this;
  g_sessionMgr->Register(this, 1, 0);
  Handle(a, b);
}
