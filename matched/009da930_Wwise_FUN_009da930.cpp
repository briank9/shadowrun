// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f65994, sets the vtable 00f65990 at +0x04 of the object and calls Wwise_w_DeleteCriticalSection (009dbaa0).
// NAME: Wwise_Obj_SetValues_009da930
extern char g_vt_f65994[]; extern char g_vt_f65990[];
struct S { void* a0; void* a4; void Init(); void Base(); };
// FUNCTION: 009da930
void S::Init() { a0 = (void*)g_vt_f65994; a4 = (void*)g_vt_f65990; Base(); }
