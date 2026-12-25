// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 0x2e0 of the object; virtual function 52 of sr::srLightManager.
// sr::srLightManager::vf34
struct S_0070bd30 { int vf34(); };
// FUNCTION: 0070bd30
int S_0070bd30::vf34() { return *(int*)((char*)this + 0x2e0); }
