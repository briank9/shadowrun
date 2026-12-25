// STATUS: MATCH (autostub)
// DOES: [Network] Returns the 32-bit value at offset 0x1d4 of the object; virtual function 14 of sr::NetUpdate and 8 more classes.
// sr::NetUpdate::vf0E
struct S_0085b450 { int vf0E(int); };
// FUNCTION: 0085b450
int S_0085b450::vf0E(int) { return *(int*)((char*)this + 0x1d4); }
