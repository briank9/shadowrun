// FLAGS: /O1 /Gy
extern int g_default_slot;
extern int g_slot_table[];
// FUNCTION: 00b80898
int* __stdcall Table_GetByteSlot(unsigned char idx) {
    if (idx == 0xff) return &g_default_slot;
    return &g_slot_table[idx];
}
