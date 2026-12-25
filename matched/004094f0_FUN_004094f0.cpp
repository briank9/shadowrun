// STATUS: MATCH
// DOES: [Core] Stores a value in the chosen entry of the array of 4-byte entries at offset 4 of the object.
// thiscall: data[idx] = v with data at +4
struct Arr { int head; int data[8]; void Set(int idx, int v); };
// FUNCTION: 004094f0
void Arr::Set(int idx, int v) { data[idx] = v; }
