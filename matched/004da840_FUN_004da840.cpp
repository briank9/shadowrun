// STATUS: MATCH
// DOES: [Core] Returns whether the first 32-bit value of the first record is less than that of the second one.
struct W { unsigned v; };
// FUNCTION: 004da840
bool __stdcall FUN_004da840(W* a, W* b) { return a->v < b->v; }
