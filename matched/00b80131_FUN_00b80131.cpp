// STATUS: MATCH
struct G { int pad; int* a; int* b; int Ga(); int Gb(); };
// FUNCTION: 00b80131
int G::Ga() { if (!a) return 0; return *a; }
