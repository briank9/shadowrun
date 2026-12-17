// STATUS: MATCH
struct E96 { char b[96]; };
struct Vec96 { E96* data; E96* At(int i); };
// FUNCTION: 00526f80
E96* Vec96::At(int i) { return data + i; }
