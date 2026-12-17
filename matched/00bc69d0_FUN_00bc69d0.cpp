// STATUS: MATCH (gen_clusters: D20)
// placement construct: if (p) *p = v (allocator::construct of a 4-byte T).

// FUNCTION: 00bc69d0
void Construct(int* p, const int& v) { if (p) *p = v; }
