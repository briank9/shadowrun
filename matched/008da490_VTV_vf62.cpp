// STATUS: MATCH
struct Obj2 { void** vt; void Call(); };
// FUNCTION: 008da490
typedef void (__thiscall *TF2)(void*, int, int);
void Obj2::Call() { ((TF2)vt[0xdc / 4])(this, 4, 0); }
