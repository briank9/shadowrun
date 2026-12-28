// STATUS: MATCH
// FUNCTION: 009c10c0
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a layer from bank data: the values that follow game parameters, the parameter for the fade, and each sound with its curve.
// NAME: Wwise::Layer_ReadValues
// COMPILER: 1310

struct Array0x18 {
    int AkArray_AllocEntries0x18(unsigned long uCount);
};

struct StreamObj {
    unsigned char pad0[0x10];
    Array0x18 m_arr;
    unsigned char pad14[0x14];
    float m_fVal;

    int Stream_ParseRecords(unsigned char** ppBuf, long* pSize);
    int Obj_SetBoundAndRefresh(unsigned long uVal);
    void Entries_ForEachVf40Active();
    int Entries_FindOrInsertAndAssign(unsigned long uId, unsigned char* pData, long nCount);

    int Stream_ParseBlobRecord(unsigned char** ppBuf, long* pSize);
};

int StreamObj::Stream_ParseBlobRecord(unsigned char** ppBuf, long* pSize) {
    *ppBuf += 4;
    *pSize -= 4;

    int eRes = Stream_ParseRecords(ppBuf, pSize);
    if (eRes == 1) {
        unsigned long uBound = *(unsigned long*)*ppBuf;
        *ppBuf += 4;
        *pSize -= 4;

        eRes = Obj_SetBoundAndRefresh(uBound);
        if (eRes == 1) {
            float fVal = *(float*)*ppBuf;
            *ppBuf += 4;
            *pSize -= 4;

            if (m_fVal != fVal) {
                m_fVal = fVal;
                Entries_ForEachVf40Active();
            }

            unsigned long uCount = *(unsigned long*)*ppBuf;
            *ppBuf += 4;
            *pSize -= 4;

            if (uCount != 0) {
                eRes = m_arr.AkArray_AllocEntries0x18(uCount);
                if (eRes == 1) {
                    for (unsigned long i = 0; i < uCount; ++i) {
                        unsigned long uId = *(unsigned long*)*ppBuf;
                        *ppBuf += 4;
                        *pSize -= 4;

                        long nPts = *(long*)*ppBuf;
                        *ppBuf += 4;
                        *pSize -= 4;

                        eRes = Entries_FindOrInsertAndAssign(uId, *ppBuf, nPts);
                        if (eRes != 1)
                            break;

                        long nBytes = nPts * 12;
                        *ppBuf += nBytes;
                        *pSize -= nBytes;
                    }
                }
            }
        }
    }

    return eRes;
}
