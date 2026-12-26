// STATUS: MATCH
// stdcall: *p = 0; return E_NOTIMPL (0x80004001)
// FLAGS: /O1 /Gy
// DOES: [UI] Clears the value behind the argument and returns the error "not implemented"; virtual function 06 in the vtable 00ff35d0.
// NAME: Xui_Obj_Clear_00ba4de0
// FUNCTION: 00ba4de0
int __stdcall ZeroAndNotImpl(int* p) { *p = 0; return (int)0x80004001; }
