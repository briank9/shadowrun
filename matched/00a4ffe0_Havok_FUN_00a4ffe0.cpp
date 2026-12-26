// STATUS: MATCH
// DOES: [Reflection] Sets +0x14, +0x08 and +0x00 of the object to the vtable 00f2011c of hkBaseObject.
// NAME: Havok_Obj_SetValues_00a4ffe0
extern char g_vt_f2011c[];
struct X { void* a; char pad_4[4]; void* b; char pad_c[8]; void* c; void Init(); };
// FUNCTION: 00a4ffe0
void X::Init() { a = b = c = (void*)g_vt_f2011c; }
