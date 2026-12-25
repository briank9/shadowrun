// STATUS: MATCH (gen_clusters: I18)
// DOES: [Containers] Removes the first entry of a queue: moves the start on (as a ring) and counts down; an empty queue is left alone.
// `if (c) { i++; if (n * 4 <= i) i = 0; if (--c == 0) i = 0; }` (unsigned compare; cl writes n*4 as add+add).
struct X { int a, b; unsigned n; unsigned i; int c; void F(); };

// FUNCTION: 009871b0
void X::F() { if (c) { i++; if (n * 4 <= i) i = 0; if (--c == 0) i = 0; } }
