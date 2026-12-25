// STATUS: MATCH (automatch: twin of 0070bd40)
// DOES: [Network] Returns the 32-bit value at offset 0x2f0 of the object.
// sr::srLightManager::vf36
struct S_0070bd40 { int vf36(); };
// FUNCTION: 00946bf0
int S_0070bd40::vf36() { return *(int*)((char*)this + 0x2f0); }
