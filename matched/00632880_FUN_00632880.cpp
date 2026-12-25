// STATUS: MATCH
// DOES: [Math] Returns the difference of two 32-bit numbers as a 64-bit number.
// cdecl: out->x = a->x - b->x; out->y = 0.
struct Pair632 { int x; int y; };

// FUNCTION: 00632880
void __cdecl FUN_00632880(Pair632* out, const Pair632* a, const Pair632* b) {
    out->x = a->x - b->x;
    out->y = 0;
}
