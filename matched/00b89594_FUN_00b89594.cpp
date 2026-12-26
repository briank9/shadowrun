// STATUS: MATCH
// DOES: [UI] Writes the float at +0x14 of the object to the place given by the argument and returns 0; used by XuiObject_Call_00b89594.
// NAME: Xui_Value_Write_00b89594
struct FS { char pad_0[0x14]; float f14; int Get(float* out); };
// FUNCTION: 00b89594
int FS::Get(float* out) { *out = f14; return 0; }
