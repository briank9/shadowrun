// STATUS: MATCH
struct Cmp8 { unsigned v; int Less(unsigned* p); };
// FUNCTION: 0089f650
int Cmp8::Less(unsigned* p) { return v < *p; }
