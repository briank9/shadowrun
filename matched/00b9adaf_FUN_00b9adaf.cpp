// STATUS: MATCH (automatch: twin of 00598520)
// DOES: [UI] Returns the value at +0x24 of the object.
// NAME: Xui_GetValue_24_00b9adaf
// gaia::State_Migrate::vf39
struct S_00598520 { int vf39(); };
// FUNCTION: 00b9adaf
int S_00598520::vf39() { return *(int*)((char*)this + 0x24); }
