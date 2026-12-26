// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Gives a new child its number: the next one when it is the last child, else all children are counted anew.
// NAME: XuiControl_NumberNewChild
extern int g_tbl;
int __stdcall LookupValue(int h, int tbl);
int __stdcall Resource_GetByHandle(int handle, int* out);

// FUNCTION: 00b8aa24
void __stdcall Id_AssignOrRegister(int a, int h, int* counter)
{
    if (*(int*)(LookupValue(h, g_tbl) + 0x20) == 0) {
        Resource_GetByHandle(h, &h);
        *(int*)(h + 0xc) = *counter;
        ++*counter;
    } else {
        extern int __stdcall CountChildren(int);
        *counter = CountChildren(a);
    }
}
