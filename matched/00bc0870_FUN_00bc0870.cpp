// STATUS: MATCH (gen_clusters: D20)
// DOES: [Rendering] If the first argument is not zero, writes the value behind the second argument to the place given by the first argument.
// placement construct: if (p) *p = v (allocator::construct of a 4-byte T).

// FUNCTION: 00bc0870
void Construct(int* p, const int& v) { if (p) *p = v; }
