// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Gives out where the sound data comes from: kind, address or file, size and format; for a plug-in source its id.
// NAME: Wwise::PBI_GetMediaInfo

struct Desc {
    unsigned long f00;
    unsigned long f04;
    unsigned long f08;
    unsigned long f0c;
    unsigned long type : 5;
    unsigned long flag5 : 1;
};

struct Slice {
    unsigned long f00;
    unsigned long f04;
    unsigned long f08;
    unsigned long f0c;
    unsigned long f10;
    unsigned long f14;
    unsigned long type : 5;
    unsigned long flag5 : 1;
};

struct SliceNode {
    SliceNode* pNext;
    Slice slice;
};

struct Stream {
    char pad0[0x64];
    SliceNode* m_pCur;
    char pad1[0x60];
    unsigned long m_c8;

    int ReadNext(Desc* pDesc);
};

// FUNCTION: 009bbb00
int Stream::ReadNext(Desc* pDesc) {
    Slice* pSlice = &m_pCur->slice;
    pDesc->type = pSlice->type;
    pDesc->f00 = pSlice->f08;
    pDesc->flag5 = pSlice->flag5;
    if (pSlice->type == 2) {
        pDesc->f04 = m_c8;
        pDesc->f0c = 4;
        pDesc->f08 = 0xffffffff;
        return 1;
    }
    pDesc->f04 = pSlice->f00;
    pDesc->f0c = pSlice->f04;
    pDesc->f08 = pSlice->f14;
    return 1;
}
