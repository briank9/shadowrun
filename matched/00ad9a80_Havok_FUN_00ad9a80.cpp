// STATUS: MATCH
// DOES: [Physics] Stores the argument minus the object at +0x00.
// NAME: Havok_Obj_StoreValues_00ad9a80
struct SB { int v; void __thiscall Havok_FUN_00ad9a80(char* p); };
// FUNCTION: 00ad9a80
void __thiscall SB::Havok_FUN_00ad9a80(char* p) { v = (int)p - (int)this; }
