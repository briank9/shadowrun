// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 0x320 of the object; virtual function 48 of sr::srLightManager.
// sr::srLightManager::vf30
struct S_0070bd10 { int vf30(); };
// FUNCTION: 0070bd10
int S_0070bd10::vf30() { return *(int*)((char*)this + 0x320); }
