// STATUS: MATCH
// DOES: [Containers] Returns whether the first 32-bit value of the object is less than that of the given record (unsigned comparison).
struct U2 { unsigned v; int Less(const unsigned* p); };
// FUNCTION: 0074bd80
int U2::Less(const unsigned* p) { return v < *p; }
