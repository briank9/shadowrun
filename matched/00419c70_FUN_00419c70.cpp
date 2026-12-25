// STATUS: MATCH (gen_clusters: I33)
// DOES: [Containers] Removes the last entry of a queue: counts down, and sets the start back to zero when the queue is empty.
// `if (n != 0 && --n == 0) p = 0;`.
struct X { int a, b, c; int p; int n; void F(); };

// FUNCTION: 00419c70
void X::F() { if (n != 0 && --n == 0) p = 0; }
