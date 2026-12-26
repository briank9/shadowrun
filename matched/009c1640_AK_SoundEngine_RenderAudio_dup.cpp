// STATUS: MATCH
// DOES: [Audio] Takes an object off the list of all game parameters that it follows.
// NAME: Wwise::RTPCMgr_UnsubscribeAllWrapper
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 009c1640
void Stub_NoOp() {
    g_stub_target->Run();
}
