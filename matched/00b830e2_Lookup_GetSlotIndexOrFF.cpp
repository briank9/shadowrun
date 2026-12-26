// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the player whose focus is on a menu element or below it; 0xff when there is none or for the common one.
// NAME: XuiElement_GetFocusPlayerInside
// FUNCTION: 00b830e2
int __stdcall Lookup_FindSlot(int key);
unsigned char __stdcall Lookup_SlotIndex(int idx);
unsigned char __stdcall Lookup_GetSlotIndexOrFF(int key)
{
    unsigned char r = 0xff;
    int idx = Lookup_FindSlot(key);
    if (idx != 0) {
        r = Lookup_SlotIndex(idx);
    }
    return r;
}
