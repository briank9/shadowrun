// STATUS: MATCH
// DOES: [Containers] Returns whether the first 32-bit value of the object is less than that of the given record (unsigned comparison).
struct U { unsigned v; int Less(const unsigned* p); };
// FUNCTION: 006f5190
int U::Less(const unsigned* p) { return v < *p; }
