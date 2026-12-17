// STATUS: MATCH (iterator struct with ctor returned by value (hidden return pointer))
// FUNCTION: 00922a60
struct E48 { int v[12]; };
struct It { E48* p; It(E48* q) : p(q) {} };
struct H48 { E48* base; It Get(int idx); };
It H48::Get(int idx) { return It(base + idx); }
