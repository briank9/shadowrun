// STATUS: MATCH (from scratch: stdcall forwarder; calls a thiscall member of a global object with (a, 1, c, 1))
// DOES: [Files] Opens a resource package with the given name.
struct G { void Fn(int a, int b, int c, int d); };
extern G* g_0070c680;                                  // DAT_0126de9c

// FUNCTION: 0070c680
void __stdcall F_0070c680(int a, int unused, int c) { g_0070c680->Fn(a, 1, c, 1); }
