// STATUS: MATCH (unlisted_3963: null-safe field read, returns the pointer itself on null)
// DOES: [UI] If the argument is zero, returns the argument; otherwise returns the value at +0xdc of the argument.
struct X { char pad_0[0xdc]; int f; };

// FUNCTION: 00ba4bc0
int __stdcall Get_ba4bc0(X* p) { int r = (int)p; if (p) r = p->f; return r; }
