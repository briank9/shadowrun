// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 4 of the object; virtual function 35 of sr::srLightManager.
// sr::srLightManager::vf23
struct S_0070bce0 { int vf23(); };
// FUNCTION: 0070bce0
int S_0070bce0::vf23() { return *(int*)((char*)this + 0x4); }
