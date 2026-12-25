// STATUS: MATCH (automatch: twin of 00466390)
// DOES: [Core] Calls a function of a global object.
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 004b98e0
void FUN_004b98e0() {
    g_stub_target->Run();
}
