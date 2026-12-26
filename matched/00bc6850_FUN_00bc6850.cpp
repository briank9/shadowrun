// STATUS: MATCH (gen_clusters: D20)
// DOES: [Containers] Copies a 4-byte value into a place unless the place is null.
// NAME: Construct_Dword_00bc6850
// placement construct: if (p) *p = v (allocator::construct of a 4-byte T).

// FUNCTION: 00bc6850
void Construct(int* p, const int& v) { if (p) *p = v; }
