// STATUS: MATCH
struct U { unsigned v; int Less(const unsigned* p); };
// FUNCTION: 006f5190
int U::Less(const unsigned* p) { return v < *p; }
