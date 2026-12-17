// STATUS: MATCH (automatch: twin of 00466390)
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 00410250
void FUN_00410250() {
    g_stub_target->Run();
}
