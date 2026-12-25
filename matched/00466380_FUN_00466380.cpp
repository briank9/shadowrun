// STATUS: MATCH (automatch: twin of 00466390)
// DOES: [Core] Calls a function of a global object.
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 00466380
void FUN_00466380() {
    g_stub_target->Run();
}
