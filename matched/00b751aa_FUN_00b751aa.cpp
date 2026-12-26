// STATUS: MATCH
// DOES: [UI] Clears +0x00, +0x04 and +0x08 of the object.
// NAME: Xui_Obj_Clear_00b751aa
struct Vec3I { int x, y, z; void Zero(); };

// FUNCTION: 00b751aa
void Vec3I::Zero() { x = 0; y = 0; z = 0; }
