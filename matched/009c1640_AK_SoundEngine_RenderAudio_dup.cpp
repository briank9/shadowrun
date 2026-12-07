// STATUS: MATCH
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 009c1640
void Stub_NoOp() {
    g_stub_target->Run();
}
