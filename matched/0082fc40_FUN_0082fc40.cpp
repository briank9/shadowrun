// STATUS: MATCH (automatch: twin of 00466390)
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 0082fc40
void FUN_0082fc40() {
    g_stub_target->Run();
}
