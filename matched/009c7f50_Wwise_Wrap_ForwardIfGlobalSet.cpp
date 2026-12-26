// STATUS: MATCH
// DOES: [Audio] Switches the effect of the main bus off or on in the mixer, if there is one.
// NAME: Wwise::LEngine_BypassMasterEffect
// Wrap_ForwardIfEnabled: forward to the global manager when it exists.
struct Mgr { void Handle(int a); };
extern Mgr* g_mgr;                                     // DAT_0194352c

// FUNCTION: 009c7f50
void Wrap_ForwardIfEnabled(int a) {
  if (g_mgr) g_mgr->Handle(a);
}
