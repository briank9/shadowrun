// STATUS: MATCH (automatch: twin of 00466390)
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 00466380
void FUN_00466380() {
    g_stub_target->Run();
}
