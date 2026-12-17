// STATUS: MATCH
struct E192 { int d[48]; };
struct Tab192b { E192* data; E192* At(int i); };
// FUNCTION: 00b690f0
E192* Tab192b::At(int i) { return data + i; }
