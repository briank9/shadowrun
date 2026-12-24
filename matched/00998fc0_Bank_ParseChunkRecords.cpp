// STATUS: MATCH
// FILLER: KEEP_USE emits no code; it gives the reader address edi and the remaining size ebx, as in the original
// FUNCTION: 00998fc0
// FLAGS: /O2 /Gy
// COMPILER: 1310
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
namespace AK { namespace MemoryMgr { void* Malloc(long in_poolId, unsigned long in_uSize); } }
extern long g_bankPoolId; // 0x1106dd8
struct BankGlobals { unsigned char pad0[0x2fc]; void* m_p4; void* m_p7; void* m_p2; void* m_p5; unsigned char m_tbl2[0xc]; unsigned char m_tbl5[4]; };
extern BankGlobals* g_pBankGlobals; // 0x195ae2c
struct ChunkHdr { unsigned long m_uType; unsigned long m_uSize; };
struct BankReader { int Stream_ReadChecked(void* pDst, unsigned long uSize); };
struct BankTarget { unsigned long m_0; void* m_p1; };
struct BankParser {
    unsigned char pad0[0x1c];
    BankReader m_reader;
    int Stream_ReadPairTable(unsigned long& pRem, void* pTbl);
    int Bank_ParseChunkRecords(unsigned long uRem, BankTarget* pTarget);
};
int BankParser::Bank_ParseChunkRecords(unsigned long in_u, BankTarget* pTarget) {
    int eRes = 1; unsigned long uRem = in_u;
    while (uRem != 0 && eRes == 1) {
        ChunkHdr hdr;
        eRes = m_reader.Stream_ReadChecked(&hdr, sizeof(hdr));
        if (eRes != 1) break;
        uRem -= sizeof(hdr);
        void* pData = AK::MemoryMgr::Malloc(g_bankPoolId, hdr.m_uSize);
        if (!pData) { eRes = 2; break; }
        KEEP_USE(&m_reader) eRes = m_reader.Stream_ReadChecked(pData, hdr.m_uSize);
        KEEP_USE(&m_reader) uRem -= hdr.m_uSize;  in_u = uRem;
        if (eRes != 1) break;
        switch (hdr.m_uType) {
        case 1: pTarget->m_p1 = pData; break;
        case 4: g_pBankGlobals->m_p4 = pData; break;
        case 7: g_pBankGlobals->m_p7 = pData; break;
        case 2: g_pBankGlobals->m_p2 = pData; eRes = Stream_ReadPairTable(in_u, &g_pBankGlobals->m_tbl2); uRem = in_u; break;
        case 5: g_pBankGlobals->m_p5 = pData; eRes = Stream_ReadPairTable(in_u, &g_pBankGlobals->m_tbl5); uRem = in_u; break;
        default: eRes = 2; break;
        }
    }
    return eRes;
}
// DOES: [Audio] Reads the records of one chunk of a sound bank into newly allocated memory and stores each block where its type says: the bank itself or one of the global sound tables.
