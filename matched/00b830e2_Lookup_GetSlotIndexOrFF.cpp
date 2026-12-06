// STATUS: MATCH
// FLAGS: /O1 /Gy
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
