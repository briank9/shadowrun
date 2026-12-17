// STATUS: MATCH
// this->x = v; return 0;  (thiscall, field at +0xcc)
struct Obj { char pad_0[0xcc]; int x; int Set(int v); };
// FUNCTION: 00ba2a73
int Obj::Set(int v) { x = v; return 0; }
