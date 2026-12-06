// STATUS: MATCH
struct RoundsBase { void** vt; void vf4A(); };
// FUNCTION: 0051d8e0
typedef void (__thiscall *TF)(void*, int, int);
void RoundsBase::vf4A() { ((TF)vt[0x1c8 / 4])(this, 8, 1); }
