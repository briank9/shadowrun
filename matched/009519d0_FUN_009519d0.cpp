// STATUS: MATCH
// FUNCTION: 009519d0
struct O { bool Helper(int a, int b, int* out); bool F(int a, int b, bool* out); };
bool O::F(int a, int b, bool* out) { bool ok = Helper(a, b, &b); if (ok) *out = (b != 0); return ok; }
