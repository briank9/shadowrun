// STATUS: MATCH
struct U2 { unsigned v; int Less(const unsigned* p); };
// FUNCTION: 0074bd80
int U2::Less(const unsigned* p) { return v < *p; }
