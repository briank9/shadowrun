// STATUS: MATCH
struct E192 { int d[48]; };
struct Tab192 { E192* data; E192* At(int i); };
// FUNCTION: 00b690e0
E192* Tab192::At(int i) { return data + i; }
