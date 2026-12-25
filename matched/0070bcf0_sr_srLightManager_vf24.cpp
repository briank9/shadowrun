// STATUS: MATCH (autostub)
// DOES: [Lights] Returns the 32-bit value at offset 0xc of the object; virtual function 36 of sr::srLightManager.
// sr::srLightManager::vf24
struct S_0070bcf0 { int vf24(); };
// FUNCTION: 0070bcf0
int S_0070bcf0::vf24() { return *(int*)((char*)this + 0xc); }
