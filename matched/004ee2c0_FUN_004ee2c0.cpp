// STATUS: MATCH (gen_clusters: D20)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
// placement construct: if (p) *p = v (allocator::construct of a 4-byte T).

// FUNCTION: 004ee2c0
void Construct(int* p, const int& v) { if (p) *p = v; }
