// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
struct Ent { float v; int pad; };
struct Arr { void Set(int i, float v); };
// FUNCTION: 00b35230
void Arr::Set(int i, float v) { ((Ent*)this)[i].v = v; }
