// STATUS: MATCH
// DOES: [UI] Sets the value behind the first argument to 128 and sets the value behind the second argument to 1; virtual function 05 in the vtable 00ff3624.
// NAME: Xui_Obj_SetValues_00ba4f6f
// FUNCTION: 00ba4f6f
void __stdcall FUN_00ba4f6f(unsigned* p1, unsigned* p2)
{
    *p1 = 0x80;
    unsigned* q = p2 ? p2 : p2;
    *q = 1;
}
