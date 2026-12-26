// STATUS: MATCH
// DOES: [Audio] Sets the vtable 00f65890, sets the vtable 00f6588c (the stream device) at +0x04 of the object and calls Wwise_w_DeleteCriticalSection (009dbaa0).
// NAME: Wwise_Obj_SetValues_009da380
extern char g_vt_f65890[]; extern char g_vt_f6588c[];
struct S { void* a0; void* a4; void Init(); void Base(); };
// FUNCTION: 009da380
void S::Init() { a0 = (void*)g_vt_f65890; a4 = (void*)g_vt_f6588c; Base(); }
