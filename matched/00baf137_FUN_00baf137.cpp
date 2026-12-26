// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Image] Clears +0x00 of the object and returns the old value at +0x00.
// NAME: Obj_Clear_00baf137
// FUNCTION: 00baf137
struct S { void* p; void* Detach(); };
void* S::Detach() { void* r = p; p = 0; return r; }
