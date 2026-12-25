// STATUS: MATCH (automatch: twin of 00466390)
// DOES: [Core] Calls a function of a global object.
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 0082fc40
void FUN_0082fc40() {
    g_stub_target->Run();
}
