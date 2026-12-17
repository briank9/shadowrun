// STATUS: MATCH
struct E20 { int d[5]; };
struct Tab20b { E20* data; E20* At(int i); };
// FUNCTION: 00b32760
E20* Tab20b::At(int i) { return data + i; }
