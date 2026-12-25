// STATUS: MATCH (gen: bool B09)
// NAME: HeapPage::HasFreeSlot
// DOES: [Memory] Returns whether a memory page still has free blocks.
// FUN_0048a380 (20 bytes), see tools/match/gen_bool.py
struct S {
    char pad_0[0x12];
    unsigned short m;                        // +0x12
    volatile int v;                          // +0x14
    bool FUN_0048a380();
};

// FUNCTION: 0048a380
bool S::FUN_0048a380()
{
    return (short)v < m;
}
