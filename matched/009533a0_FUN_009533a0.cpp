// STATUS: MATCH
// DOES: [Containers] Returns the place the given number of 20-byte entries behind an iterator.
// Array of 20-byte records: *out = &base[i].
struct Rec20 { int d[5]; };
struct RecArray { Rec20* base; void GetAt(Rec20** out, unsigned i); };

// FUNCTION: 009533a0
void RecArray::GetAt(Rec20** out, unsigned i) { *out = &base[i]; }
