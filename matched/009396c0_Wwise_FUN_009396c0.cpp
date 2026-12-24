// STATUS: MATCH
// DOES: [Core] Constructor: gives the object the next free id, raises the id counter and clears two fields.
// NOTE: the vtable pointer is stored by hand, as in the matched 00939710 and 0093a8b0; with a real virtual class the store lands on the wrong side of the counter update.
// FILLER: one _ReadWriteBarrier(), emits no code; it keeps the flag store before the counter update.
// FLAGS: /O2 /Gy
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
extern int g_nextObjectId;               // 0x0195a208
extern "C" char NextIdObject30_vftable[];  // 0x00f5f5b4
struct NextIdObject30 {
    void* m_vftable;
    bool m_flag;
    int m_id;
    char pad0c[0x24]; int m_list[2]; // +0x30
    NextIdObject30();
};
// FUNCTION: 009396c0
NextIdObject30::NextIdObject30()
{
    int id = g_nextObjectId;
    m_id = id;
    m_flag = false;
    _ReadWriteBarrier(); // FILLER: see the header
    m_vftable = NextIdObject30_vftable;
    g_nextObjectId = id + 1;
    m_list[0] = 0;
    m_list[1] = 0;
}
