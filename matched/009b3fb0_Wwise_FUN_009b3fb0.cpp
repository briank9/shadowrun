// STATUS: MATCH
struct X { char pad_0[0xc]; int f; void Run(); };
extern X* g_unlisted4759_inst;
void Other();
void Callee(int v);
// FUNCTION: 009b3fb0
void X::Run() {
    if (this == g_unlisted4759_inst) { Other(); return; }
    Callee(f);
}
