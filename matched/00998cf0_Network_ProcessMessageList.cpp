// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads the list of objects in a bank and hands each one to the function for its kind (action, event, state, sound, containers, bus and so on).
// NAME: Wwise::BankMgr_ReadObjects
// FUNCTION: 0x00998cf0

struct ChunkHdr {
    union {
        __int64 _align;
        struct {
            unsigned long uType;
            unsigned long uSize;
        };
    };
};

struct BankReader {
    int Read(void* pBuf, unsigned long uSize);
    int Skip(unsigned long uSize, unsigned long* pSkipped);
};

struct BankItemList {
    bool Reserve(unsigned long uCount);
};

struct Bank {
    unsigned char pad00[0x38];
    BankItemList m_items;
};

struct BankMgr {
    unsigned char pad00[0x1c];
    BankReader m_reader;

    int ReadItem1(ChunkHdr* pHdr, Bank* pBank, unsigned long* pTmp);
    int ReadItem2(ChunkHdr* pHdr, Bank* pBank, void* pArg2);
    int ReadItem3(ChunkHdr* pHdr, Bank* pBank);
    int ReadItem4(ChunkHdr* pHdr, Bank* pBank);
    int ReadItem5(ChunkHdr* pHdr, Bank* pBank, void* pArg2);
    int ReadItem6(ChunkHdr* pHdr, Bank* pBank, void* pArg2);
    int ReadItem7(ChunkHdr* pHdr, Bank* pBank, void* pArg2);
    int ReadItem8(ChunkHdr* pHdr, Bank* pBank);
    int ReadItem9(ChunkHdr* pHdr, Bank* pBank, void* pArg2);

    int Network_ProcessMessageList(Bank* pBank, void* pArg2);
};

int BankMgr::Network_ProcessMessageList(Bank* pBank, void* pArg2) {
    unsigned long uCount = 0;
    int eRes = m_reader.Read(&uCount, sizeof(uCount));
    if (eRes == 1) {
        eRes = pBank->m_items.Reserve(uCount) ? 1 : 2;
    }

    for (unsigned long i = 0; i < uCount && eRes == 1; ++i) {
        ChunkHdr hdr;
        eRes = m_reader.Read(&hdr, sizeof(hdr));
        if (eRes == 1) {
            switch (hdr.uType) {
            case 3:
                eRes = ReadItem3(&hdr, pBank);
                break;
            case 4:
                eRes = ReadItem4(&hdr, pBank);
                break;
            case 2:
                eRes = ReadItem2(&hdr, pBank, pArg2);
                break;
            case 5:
                eRes = ReadItem5(&hdr, pBank, pArg2);
                break;
            case 6:
                eRes = ReadItem6(&hdr, pBank, pArg2);
                break;
            case 9:
                eRes = ReadItem9(&hdr, pBank, pArg2);
                break;
            case 7:
                eRes = ReadItem7(&hdr, pBank, pArg2);
                break;
            case 1:
                {
                    unsigned long uTmp = 0;
                    eRes = ReadItem1(&hdr, pBank, &uTmp);
                }
                break;
            case 8:
                eRes = ReadItem8(&hdr, pBank);
                break;
            default:
                {
                    unsigned long uSkipped = 0;
                    m_reader.Skip(hdr.uSize, &uSkipped);
                    if (uSkipped != hdr.uSize) {
                        eRes = 7;
                    }
                }
                break;
            }
        }
    }

    return eRes;
}
