// STATUS: MATCH (gen_clusters: G33)
// DOES: [Containers] Removes all entries of an array: erases the range from the first to the last entry.
// member call with an out local in the pushed-ecx slot: int t; G(&t, f4, f8) (G thiscall, so f4 goes to edx).
struct X { int pad_0; int f4; int f8; void G(int* out, int a, int b); void M(); };

// FUNCTION: 0045e3b0
void X::M() { int t; G(&t, f4, f8); }
