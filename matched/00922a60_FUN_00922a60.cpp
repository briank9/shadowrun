// STATUS: MATCH (iterator struct with ctor returned by value (hidden return pointer))
// DOES: [Containers] Returns the address of one entry of an array of 48-byte entries, whose pointer is the first value of the object through the address in the first argument.
// FUNCTION: 00922a60
struct E48 { int v[12]; };
struct It { E48* p; It(E48* q) : p(q) {} };
struct H48 { E48* base; It Get(int idx); };
It H48::Get(int idx) { return It(base + idx); }
