// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives the focus of a player to the list itself; a mark (2) says meanwhile that the list does it on its own.
// NAME: XuiList_TakeFocusSelf_00b88495
int __stdcall Slot_FindIndexForHandle(int h);
int __stdcall FUN_00b75ba6(int v);
void __stdcall Xui_RegisterSlot(int a, int b);

struct Ctx {
    int f0;
    char pad_0[0x8c - 4];
    unsigned f8c;
    void SetBusyAndRegisterSlot(int h);
};

// FUNCTION: 00b88495
void Ctx::SetBusyAndRegisterSlot(int h)
{
    unsigned* pf = &f8c;
    *pf = *pf | 2;
    Xui_RegisterSlot(FUN_00b75ba6(f0), Slot_FindIndexForHandle(h));
    *pf = *pf & 0xfffffffd;
}
