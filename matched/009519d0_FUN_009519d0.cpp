// STATUS: MATCH
// DOES: [Network] Looks up a number value of a match in a LIVE search result and stores whether it is not zero; returns whether it was found.
// FUNCTION: 009519d0
struct O { bool Helper(int a, int b, int* out); bool F(int a, int b, bool* out); };
bool O::F(int a, int b, bool* out) { bool ok = Helper(a, b, &b); if (ok) *out = (b != 0); return ok; }
