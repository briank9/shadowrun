// STATUS: MATCH
// DOES: [Containers] Returns how many 12-byte entries fit into the memory of an array, or 0 when it has none (start pointer at offset 4, end of the memory at offset 0xc).
// FUNCTION: 008380d0
struct R380 { int pad0; int first; int pad8; int last; int Count3() const; };
int R380::Count3() const { int f = first; if (f == 0) return f; return (last - f) / 12; }
