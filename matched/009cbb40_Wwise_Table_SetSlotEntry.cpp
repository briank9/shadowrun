// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sets whether the place of sounds is audible for a listener, and the volumes that are used instead.
// NAME: Wwise::Listeners_SetSpatialization

struct SlotData {
    unsigned int d[6];
};

struct SlotEntry {
    SlotData data;
    unsigned char flag;
    unsigned char pad[0x78 - 0x19];
};

extern SlotEntry g_table[8];

// FUNCTION: 009cbb40
int __cdecl Table_SetSlotEntry(unsigned int idx, unsigned char flag, const SlotData* pData) {
    if (idx >= 8)
        return 0x1f;
    g_table[idx].flag = flag;
    if (pData)
        g_table[idx].data = *pData;
    return 1;
}
