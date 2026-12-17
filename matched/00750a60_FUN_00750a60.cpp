// STATUS: MATCH
struct E24b { int f[6]; };
struct V24b { E24b* data; E24b* At(int i); };
// FUNCTION: 00750a60
E24b* V24b::At(int i) { return data + i; }
