// STATUS: MATCH
// DOES: [Core] Calls a function of a global object.
struct Target { void Run(); };
extern Target* g_stub_target;
// FUNCTION: 007c2d00
void Stub_NoOp() {
    g_stub_target->Run();
}
