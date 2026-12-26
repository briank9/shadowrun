// STATUS: MATCH
// DOES: [UI] Returns the value at +0x34 of the argument; used by Xui_CreateTransition and 3 more functions.
// FUNCTION: 00b7df70
int __stdcall Get_Field0x34(char* p)
{
    return *(int*)(p + 0x34);
}
