// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] A mouse button goes down on a menu element: gives it the focus unless the menus are locked for the player or it has the focus already.
// NAME: XuiMouse_FocusOnPress
struct SmallRec
{
    char pad_0[8];
    int flag;
};

int* __stdcall Table_GetEntryOrDefault(int id);
int __stdcall Table_FindMatchingSlot(int v);
void __stdcall Wrap_RegisterSlotFF(int v);

struct Obj
{
    int value;
    int CheckAndLoadValue(SmallRec* r);
};

// FUNCTION: 00ba1beb
int Obj::CheckAndLoadValue(SmallRec* r)
{
    r->flag = 1;
    if (*Table_GetEntryOrDefault(0xff) == 0)
    {
        if (Table_FindMatchingSlot(value) == 0)
        {
            Wrap_RegisterSlotFF(value);
        }
    }
    return 0;
}
