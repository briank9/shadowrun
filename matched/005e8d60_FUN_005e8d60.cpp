// STATUS: MATCH
// DOES: [Containers] Adds the number of 36-byte entries between two addresses to a given counter.
// *out += (b - a) for 36-byte elements: pointer difference via the signed /36 sequence.
struct Elem36 { char pad[36]; };

// FUNCTION: 005e8d60
void __cdecl FUN_005e8d60(Elem36* a, Elem36* b, int* out) { *out += b - a; }
