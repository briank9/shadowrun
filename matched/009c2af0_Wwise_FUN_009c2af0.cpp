// STATUS: MATCH (VS .NET 2003 cl 13.10.3077, /O2 /Gy)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes a state group to the state of this action.
// NAME: Wwise::ActionSetState_Execute_009c2af0
// FUNCTION: 009c2af0
struct Engine { void Do(int a, int b, unsigned char c); };
extern Engine* g_engine_9c;
struct Src { char pad[0x24]; int a; int b; unsigned char c; int Run(int u); };
int Src::Run(int u) {
    int hi = b;
    unsigned int cc = c;
    g_engine_9c->Do(a, hi, (unsigned char)cc);
    return 1;
}
