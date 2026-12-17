// STATUS: MATCH
struct Obj { char pad_0[0xc0]; int* m_p; int* FUN_00570cd0(unsigned short i); };
// FUNCTION: 00570cd0
int* Obj::FUN_00570cd0(unsigned short i) { return m_p + i; }
