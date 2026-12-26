// STATUS: MATCH
// DOES: [UI] Returns whether the second argument is not zero masked with 8000ffff; virtual function 04 in the vtable 00ff231c.
// NAME: Xui_Check_Value_00ba0eea
// FUNCTION: 00ba0eea
unsigned __stdcall FUN_00ba0eea(int unused, int flag)
{
    return flag != 0 ? 0x8000ffffu : 0u;
}
