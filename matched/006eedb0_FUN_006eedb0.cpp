// STATUS: MATCH
struct Mid { unsigned char flag; char pad[0x3f]; int val; Mid(int v) { val = v; flag = 0; } };
struct Ctor : Mid { virtual void Dummy(); Ctor(int v); };
// FUNCTION: 006eedb0
Ctor::Ctor(int v) : Mid(v) {}
