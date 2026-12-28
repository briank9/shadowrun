// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Tells whether a shape number is in the list of those to remove.
// NAME: hkRemoveTerminalsMoppModifier_shouldTerminalBeRemoved
struct hkBool { char m; inline hkBool(bool b) : m(b ? 1 : 0) {} };
struct Ar { int* d; int n; int IndexOf(const int& v) const { for (int i = 0; i < n; i++) if (d[i] == v) return i; return -1; } };
struct O { char p[0x10]; Ar* a; hkBool F(const int& v, int); hkBool G(int v, int); };
// FUNCTION: 00a5b8e0
hkBool O::G(int v, int) { return a->IndexOf(v) >= 0; }
