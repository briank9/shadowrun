// STATUS: 54%
// FUNCTION: 0x00999680
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned int AkUInt32;
typedef int AkInt32;
typedef unsigned char AkUInt8;

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* lpCriticalSection);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* lpCriticalSection);

extern AkInt32 g_BankPoolId;
extern "C" void* __cdecl AkMalloc(AkUInt32 uSize, AkInt32 poolId);
extern "C" void __cdecl Event_PostWideString(AkUInt32 bankId, AkInt32 u3, AkUInt32 code, const void* name);
extern "C" void __cdecl Cmd_QueueAndSignal(AkUInt32 code);

struct BankEntry {
    AkUInt8 data[0x54];
    BankEntry(AkUInt32 bankId, AkUInt32 u0, AkUInt32 p4);
    void* operator new(unsigned int sz, AkInt32 pool) { return AkMalloc(sz, pool); }
    void operator delete(void*, AkInt32) {}
};

struct BankHeader {
    AkUInt32 u0;
    AkUInt32 u1;
    AkUInt32 u2;
    AkUInt32 u3;
    AkUInt32 u4;
    AkUInt32 u5;
};

struct ChunkHeader {
    AkUInt32 tag;
    AkUInt32 size;
};

struct BankReader {
    AkUInt8 pad[0x2c];
    void Reset();
    AkInt32 SetMemory(void* p6, AkUInt32 p7);
    AkInt32 OpenFileId(AkUInt32 p8);
    AkInt32 OpenBuffer(void* pData);
    AkInt32 Read(void* pDst, AkUInt32 uSize, AkUInt32* puRead);
    AkInt32 Skip(AkUInt32 uSize, AkUInt32* puSkipped);
    void Close();
};

struct KeyVal {
    AkUInt32 key;
    void* val;
};

struct HashMap {
    AkUInt8 pad[0x40];
    void** FindByKey(AkUInt32 key);
};

struct BankList {
    KeyVal* pFirst;
    KeyVal* pLast;

    void** Exists(AkUInt32 key) {
        KeyVal* p = pFirst;
        while (p != pLast && p->key != key) {
            ++p;
        }
        if (p != pLast) {
            return &p->val;
        }
        return 0;
    }
};

struct BankMgr {
    AkUInt8 pad0[0x1c];
    BankReader m_Reader;   // +0x1c..+0x48
    HashMap m_Map;         // +0x48..+0x88
    AkUInt8 m_cs[0x54];    // +0x88..+0xdc
    bool m_bStop;          // +0xdc
    AkUInt8 pad1[0x27];
    BankList m_Loaded;     // +0x104..+0x10c
    bool m_bInitLoaded;    // +0x10c

    const void* LookupName(AkUInt32 bankId);
    AkInt32 LoadBankHeader(BankHeader* pHdr);
    AkInt32 ProcessDataChunk(AkUInt32 uSize, BankEntry* pEntry, void* pData);
    AkInt32 ProcessHircChunk(BankEntry* pEntry, AkUInt32 bankId);
    AkInt32 ProcessStidChunk(AkUInt32 uSize, BankEntry* pEntry);
    AkInt32 ProcessStmgChunk(AkUInt32 uSize, BankEntry* pEntry);
    AkInt32 ProcessFxprChunk(AkUInt32 uSize);
    AkInt32 ProcessEnvsChunk(AkUInt32 uSize);

    AkInt32 Audio_SubmitEventWithDedupe(
        AkUInt32 bankId, AkUInt32 p2, AkUInt32 p3, AkUInt32 p4,
        AkUInt32 p5, void* p6, AkUInt32 p7, AkUInt32 p8, BankEntry*& rpOut);
};

AkInt32 BankMgr::Audio_SubmitEventWithDedupe(
    AkUInt32 bankId, AkUInt32 p2, AkUInt32 p3, AkUInt32 p4,
    AkUInt32 p5, void* p6, AkUInt32 p7, AkUInt32 p8, BankEntry*& rpOut)
{
    void* pData = 0;
    if (m_Loaded.Exists(bankId) != 0) {
        Event_PostWideString(bankId, -1, 0x1ff, LookupName(bankId));
        return 0x45;
    }

    m_Reader.Reset();
    AkInt32 res;
    if (bankId & 0x80000000) {
        res = m_Reader.SetMemory(p6, p7);
    } else if (bankId & 0x40000000) {
        res = m_Reader.OpenFileId(p8);
    } else {
        EnterCriticalSection(m_cs);
        void** ppFound = m_Map.FindByKey(bankId);
        if (ppFound && (pData = *ppFound) != 0) {
            res = m_Reader.OpenBuffer(pData);
        } else {
            res = 0x36;
        }
        LeaveCriticalSection(m_cs);
    }

    BankHeader hdr = { 0 };

    if (res == 1) {
        res = LoadBankHeader(&hdr);
        if (res == 1) {
            rpOut = new (g_BankPoolId) BankEntry(bankId, hdr.u0, p4);
            if (!rpOut) {
                res = 2;
            }
            while (res == 1) {
                if (m_bStop) {
                    res = 0x35;
                    break;
                }
                ChunkHeader chunk;
                AkUInt32 uRead = 0;
                res = m_Reader.Read(&chunk, 8, &uRead);
                if (res != 1) {
                    break;
                }
                if (uRead != 8) {
                    if (uRead != 0) {
                        res = 7;
                    }
                    break;
                }
                switch (chunk.tag) {
                case 0x41544144:
                    res = ProcessDataChunk(chunk.size, rpOut, pData);
                    break;
                case 0x43524948:
                    res = ProcessHircChunk(rpOut, bankId);
                    break;
                case 0x44495453:
                    res = ProcessStidChunk(chunk.size, rpOut);
                    break;
                case 0x474d5453:
                    res = ProcessStmgChunk(chunk.size, rpOut);
                    break;
                case 0x52505846:
                    res = ProcessFxprChunk(chunk.size);
                    break;
                case 0x53564e45:
                    res = ProcessEnvsChunk(chunk.size);
                    break;
                default:
                    m_Reader.Skip(chunk.size, &uRead);
                    if (uRead != chunk.size) {
                        res = 7;
                    }
                    break;
                }
            }
        }
    }

done:
    m_Reader.Close();

    AkInt32 i3 = -1;
    AkUInt32 uCode;
    if (res == 1) {
        uCode = 0x1f7;
        if (hdr.u0 == 1) {
            m_bInitLoaded = true;
        }
        i3 = hdr.u3;
    } else if (res == 0x35) {
        uCode = 0x1f9;
    } else {
        uCode = 0x1fb;
        Cmd_QueueAndSignal(0x1fb);
    }

    Event_PostWideString(bankId, i3, uCode, LookupName(bankId));
    return res;
}
