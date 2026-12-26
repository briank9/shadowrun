// STATUS: MATCH (gen_clusters: G01)
// DOES: [Audio] Calls Event_DispatchWithArgs (00990150) with the first argument, 12 and the second argument and returns its result.
// NAME: Wwise_Call_Event_DispatchWithArgs_009904a0
// thiscall forwarder, ecx passes through: return G(a, 12, b) (that is why the args go through eax/edx).
struct X { int G(int a, int n, int b); int F(int a, int b); };

// FUNCTION: 009904a0
int X::F(int a, int b) { return G(a, 12, b); }
