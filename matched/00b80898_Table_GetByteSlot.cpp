// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Returns the place that stores the focused menu element of a player (0xff: the common one).
// NAME: XuiFocus_GetSlot
extern int g_default_slot;
extern int g_slot_table[];
// FUNCTION: 00b80898
int* __stdcall Table_GetByteSlot(unsigned char idx) {
    if (idx == 0xff) return &g_default_slot;
    return &g_slot_table[idx];
}
