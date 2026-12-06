// STATUS: MATCH
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 00466390
void Stub_NoOp() {
    g_stub_target->Run();
}
