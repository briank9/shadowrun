// STATUS: MATCH
struct E144 { char b[144]; };
struct V144 { E144* data; E144* At(int i); };
// FUNCTION: 005550e0
E144* V144::At(int i) { return data + i; }
