// STATUS: MATCH
// thiscall: data[idx] = v with data at +4
struct Arr { int head; int data[8]; void Set(int idx, int v); };
// FUNCTION: 004094f0
void Arr::Set(int idx, int v) { data[idx] = v; }
