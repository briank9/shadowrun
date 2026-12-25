// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 0x2f0 of the object; virtual function 54 of sr::srLightManager.
// sr::srLightManager::vf36
struct S_0070bd40 { int vf36(); };
// FUNCTION: 0070bd40
int S_0070bd40::vf36() { return *(int*)((char*)this + 0x2f0); }
