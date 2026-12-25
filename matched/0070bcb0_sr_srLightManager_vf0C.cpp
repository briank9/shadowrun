// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 0x2cc of the object; virtual function 12 of sr::srLightManager.
// sr::srLightManager::vf0C
struct S_0070bcb0 { int vf0C(); };
// FUNCTION: 0070bcb0
int S_0070bcb0::vf0C() { return *(int*)((char*)this + 0x2cc); }
