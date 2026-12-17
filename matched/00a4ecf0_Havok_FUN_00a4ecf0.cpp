// STATUS: MATCH
struct R { char* v; R* Set(char* p); };
// FUNCTION: 00a4ecf0
R* R::Set(char* p) { v = p + 0xc; return this; }
