// STATUS: MATCH
struct E20 { int d[5]; };
struct Tab20 { E20* data; E20* At(int i); };
// FUNCTION: 00b32750
E20* Tab20::At(int i) { return data + i; }
