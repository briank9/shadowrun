// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x00996240
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Loads the settings of all sound effects from a sound bank, with their connections to game values.
// NAME: Wwise::BankMgr_ProcessFxParamsChunk

struct StreamReader {
    int ReadChecked(void* pOut, unsigned int uSize);
    void* GetBufferPointer(unsigned int uSize);
    void FreeBuffer();
};

struct ResourceMgr {
    int Factory_RegisterAndInit(unsigned int uId, unsigned int uType, void* pBuf, unsigned int uSize);
    int Class_RegisterResourceEntry(unsigned int uId, unsigned int a, unsigned int b, unsigned int c, unsigned int d, void* pBuf, unsigned int uCount);
};

extern ResourceMgr* g_pResourceMgr;

struct BankLoader {
    unsigned char pad00[0x1c];
    StreamReader m_reader;

    int Stream_ReadNestedRecords(unsigned int in_uChunkSize);
};

int BankLoader::Stream_ReadNestedRecords(unsigned int in_uChunkSize) {
    int eRes = 1;
    if (in_uChunkSize != 0) {
        unsigned int uNumItems;
        eRes = m_reader.ReadChecked(&uNumItems, 4);
        if (eRes == 1) {
            for (unsigned int i = 0; i < uNumItems; ++i) {
                unsigned int uId;
                unsigned int uType;
                unsigned int uDataSize;
                eRes = m_reader.ReadChecked(&uId, 4);
                if (eRes != 1) break;
                eRes = m_reader.ReadChecked(&uType, 4);
                if (eRes != 1) break;
                eRes = m_reader.ReadChecked(&uDataSize, 4);
                if (eRes != 1) break;

                if (uDataSize > 0) {
                    void* pBuf = m_reader.GetBufferPointer(uDataSize);
                    if (pBuf != 0) {
                        eRes = g_pResourceMgr->Factory_RegisterAndInit(uId, uType, pBuf, uDataSize);
                        m_reader.FreeBuffer();
                    }
                }
                if (eRes != 1) break;

                unsigned int uNumSub;
                eRes = m_reader.ReadChecked(&uNumSub, 4);
                if (eRes != 1) break;

                for (unsigned int j = 0; j < uNumSub; ++j) {
                    unsigned int uSkip, uA, uB, uC, uD, uCount;
                    m_reader.ReadChecked(&uSkip, 4);
                    m_reader.ReadChecked(&uA, 4);
                    m_reader.ReadChecked(&uB, 4);
                    m_reader.ReadChecked(&uC, 4);
                    m_reader.ReadChecked(&uD, 4);
                    m_reader.ReadChecked(&uCount, 4);
                    void* pSubBuf = m_reader.GetBufferPointer(uCount * 12);
                    if (pSubBuf != 0) {
                        eRes = g_pResourceMgr->Class_RegisterResourceEntry(uId, uA, uB, uC, uD, pSubBuf, uCount);
                        m_reader.FreeBuffer();
                    }
                }
                if (eRes != 1) break;
            }
        }
    }
    return eRes;
}
