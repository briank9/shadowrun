// STATUS: MATCH
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 0098b2d0
void Stub_NoOp() {
    g_stub_target->Run();
}
