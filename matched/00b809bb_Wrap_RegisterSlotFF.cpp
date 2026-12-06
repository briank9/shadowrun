// STATUS: MATCH
// FLAGS: /O1 /Gy
// FUNCTION: 00b809bb
void __stdcall Xui_RegisterSlot(int slot, int value);

void __stdcall Wrap_RegisterSlotFF(int p)
{
    Xui_RegisterSlot(p, 0xff);
}
