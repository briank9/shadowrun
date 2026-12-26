// STATUS: MATCH
// DOES: [Audio] Tells the mixer that the effect of this bus, or of the main bus, was changed.
// NAME: Wwise::Bus_ResetEffect_009b3fb0
struct X { char pad_0[0xc]; int f; void Run(); };
extern X* g_unlisted4759_inst;
void Other();
void Callee(int v);
// FUNCTION: 009b3fb0
void X::Run() {
    if (this == g_unlisted4759_inst) { Other(); return; }
    Callee(f);
}
