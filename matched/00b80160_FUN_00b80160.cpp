// STATUS: MATCH
struct G { int pad; int* a; int* b; int Ga(); int Gb(); };
// FUNCTION: 00b80160
int G::Gb() { if (!b) return 0; return *b; }
