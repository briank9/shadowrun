// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0099fd50
// STATUS: MATCH
// DOES: [Audio] Gives out how many fades are in the two lists and the largest number, for the monitor.
// NAME: Wwise::TransitionMgr_GetUsage
struct Obj {
    int pad0;
    unsigned short m_val4;
    unsigned short pad6;
    int pad8;
    int* m_v1Begin;
    int* m_v1End;
    int pad14;
    int* m_v2Begin;
    int* m_v2End;
    void GetSizesAsUint16(unsigned short* p1, unsigned short* p2, unsigned short* p3, unsigned short* p4);
};
void Obj::GetSizesAsUint16(unsigned short* p1, unsigned short* p2, unsigned short* p3, unsigned short* p4) {
    *p1 = (unsigned short)(m_v1End - m_v1Begin);
    *p2 = m_val4;
    *p3 = (unsigned short)(m_v2End - m_v2Begin);
    *p4 = m_val4;
}
