// STATUS: MATCH
// DOES: [UI] If the value at +0x08 of the object is zero, returns the value at +0x08; otherwise returns the value at +0x00 of the object at +0x08.
struct G { int pad; int* a; int* b; int Ga(); int Gb(); };
// FUNCTION: 00b80160
int G::Gb() { if (!b) return 0; return *b; }
