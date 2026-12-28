// STATUS: MATCH
// FUNCTION: 00995f60
// FLAGS: /O2 /Gy
// DOES: [Audio] Checks the start of a bank file (marks "AKBK" and "BKHD") and reads its header; the rest of the header is skipped.
// NAME: Wwise::BankMgr_ReadBankHeader
// COMPILER: 1310

typedef unsigned short wchar_t;

extern void __cdecl Log_PostMonitorWideMsg(const wchar_t* pPrefix, const wchar_t* pMsg);

struct BankHeader {
    unsigned long uType;
    unsigned long uId;
    unsigned long uVersion;
    unsigned long pad[3];
};

struct BankReader {
    unsigned long m_dummy;
    int Stream_ReadChecked(void* pOut, unsigned long uSize);
    int Stream_ReadBufferedChunk(unsigned long uSkip, unsigned long* pSkipped);
};

struct BankMgr {
    unsigned char pad0[0x1c];
    BankReader m_reader;
    unsigned char pad20[0xec];
    unsigned char m_bInitBankLoaded;

    int Sound_LoadBankHeader(BankHeader* pHdr);
};

int BankMgr::Sound_LoadBankHeader(BankHeader* pHdr) {
    unsigned long uTag = 0;
    unsigned long uDummy[2] = { 0, 0 };
    unsigned long uBkhd = 0;
    unsigned long uSkipSize = 0;

    int eRes = m_reader.Stream_ReadChecked(&uTag, 4);
    if (eRes == 1) {
        if (uTag == 0x4b424b41) {
            eRes = m_reader.Stream_ReadChecked(uDummy, 8);
            if (eRes == 1) {
                eRes = m_reader.Stream_ReadChecked(&uBkhd, 4);
                if (eRes == 1) {
                    if (uBkhd == 0x44484b42) {
                        unsigned long uChunkSize = 0;
                        eRes = m_reader.Stream_ReadChecked(&uChunkSize, 4);
                        if (eRes == 1) {
                            eRes = m_reader.Stream_ReadChecked(pHdr, 0x18);
                            if (eRes == 1) {
                                eRes = m_reader.Stream_ReadChecked(&uSkipSize, 4);
                                if (eRes == 1) {
                                    if (uSkipSize != 0) {
                                        unsigned long uSkipped = 0;
                                        eRes = m_reader.Stream_ReadBufferedChunk(uSkipSize, &uSkipped);
                                        if (eRes != 1) {
                                            return eRes;
                                        }
                                        if (uSkipped != uSkipSize) {
                                            return 0x38;
                                        }
                                    }

                                    if (pHdr->uVersion != 0xe) {
                                        Log_PostMonitorWideMsg(L"Load bank failed: ", L"Incompatible bank version");
                                        return 0x40;
                                    }

                                    switch (pHdr->uType) {
                                    case 1:
                                        if (m_bInitBankLoaded) {
                                            Log_PostMonitorWideMsg(L"Load bank failed: ", L"Initialization bank has already been loaded");
                                            return 2;
                                        }
                                        break;
                                    case 0:
                                        if (!m_bInitBankLoaded) {
                                            Log_PostMonitorWideMsg(L"Load bank failed: ", L"The initialization bank is missing");
                                            return 2;
                                        }
                                        break;
                                    default:
                                        eRes = 7;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        eRes = 7;
                    }
                }
            }
        } else {
            eRes = 7;
        }
    }
    return eRes;
}
