// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Calls Xui_RegisterSlot (00b8275b) with the argument and 255; used by XuiInput_SendController and 24 more functions.
// FUNCTION: 00b809bb
void __stdcall Xui_RegisterSlot(int slot, int value);

void __stdcall Wrap_RegisterSlotFF(int p)
{
    Xui_RegisterSlot(p, 0xff);
}
