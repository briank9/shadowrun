// STATUS: MATCH
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 0072c670
void Stub_NoOp() {
    g_stub_target->Run();
}
