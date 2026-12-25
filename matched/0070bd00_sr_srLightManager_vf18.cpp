// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 0x2d0 of the object; virtual function 24 of sr::srLightManager.
// sr::srLightManager::vf18
struct S_0070bd00 { int vf18(); };
// FUNCTION: 0070bd00
int S_0070bd00::vf18() { return *(int*)((char*)this + 0x2d0); }
