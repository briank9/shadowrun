// STATUS: MATCH
struct E56 { int a[14]; };
struct Arr { int pad[13]; E56* data; E56* At(int i); };
// FUNCTION: 00a5a810
E56* Arr::At(int i) { return &data[i]; }
