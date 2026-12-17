// STATUS: MATCH
struct Obj { char pad_0[0x1d4]; int* m_p; int FUN_00612650(unsigned short i); };
// FUNCTION: 00612650
int Obj::FUN_00612650(unsigned short i) { return m_p[i]; }
