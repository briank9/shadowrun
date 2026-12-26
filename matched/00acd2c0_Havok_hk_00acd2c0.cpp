// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Takes an island off the list of changed islands.
// NAME: hkWorldOperationUtil_ClearDirtyEntry
struct Holder {
    unsigned char m_pad[0x40];
    void** m_slots;
};
struct Item {
    unsigned char m_pad[0x22];
    unsigned short m_idx;
};
// FUNCTION: 00acd2c0
extern "C" void __cdecl hk_00acd2c0(Holder* h, Item* item) {
    if (item->m_idx != 0xffff) {
        h->m_slots[item->m_idx] = 0;
        item->m_idx = 0xffff;
    }
}
