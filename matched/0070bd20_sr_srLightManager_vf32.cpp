// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 0x300 of the object; virtual function 50 of sr::srLightManager.
// sr::srLightManager::vf32
struct S_0070bd20 { int vf32(); };
// FUNCTION: 0070bd20
int S_0070bd20::vf32() { return *(int*)((char*)this + 0x300); }
