// STATUS: MATCH
// DOES: [Containers] Returns whether the first 32-bit value of the object is less than that of the given record (unsigned comparison).
struct Cmp8 { unsigned v; int Less(unsigned* p); };
// FUNCTION: 0089f650
int Cmp8::Less(unsigned* p) { return v < *p; }
