// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 0x310 of the object; virtual function 56 of sr::srLightManager.
// sr::srLightManager::vf38
struct S_0070bd50 { int vf38(); };
// FUNCTION: 0070bd50
int S_0070bd50::vf38() { return *(int*)((char*)this + 0x310); }
