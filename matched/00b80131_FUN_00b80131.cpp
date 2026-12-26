// STATUS: MATCH
// DOES: [UI] If the value at +0x04 of the object is zero, returns the value at +0x04; otherwise returns the value at +0x00 of the object at +0x04.
struct G { int pad; int* a; int* b; int Ga(); int Gb(); };
// FUNCTION: 00b80131
int G::Ga() { if (!a) return 0; return *a; }
