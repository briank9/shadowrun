// STATUS: MATCH
// FUNCTION: 00998120
// FLAGS: /O2 /Gy
// DOES: [Audio] Reads a sound state from a bank: gets an existing object with the id or creates one, and sets its values.
// NAME: Wwise::BankMgr_ReadState
// COMPILER: 1310

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
}

extern CRITICAL_SECTION g_cs;

struct Header {
    unsigned long m_0;
    unsigned long m_4;
};

struct ObjNode {
    virtual void V0();
    virtual void V4();
    virtual void V8();

    int Obj_UnpackNibbleFields(void* pData, unsigned long uSize);
};

extern ObjNode* __cdecl Hash_InsertObjectInBucket(unsigned long id);

struct HashTable {
    ObjNode* FindAndRef(unsigned long id);
};

struct GlobalMgr {
    unsigned char pad0[0x9c];
    HashTable m_table;
};

extern GlobalMgr* g_pGlobalMgr;

struct BankReader {
    void* Stream_GetBufferPointer(unsigned long uSize);
    void MemMgr_FreeBuffer();
};

struct BankMgr {
    unsigned char pad0[0x1c];
    BankReader m_reader;

    void Vec_PushPointer(void* pList, ObjNode* pNode);
    int Sound_GetOrCreateObject(Header* pHdr, void* pList, unsigned long* pOutId);
};

int BankMgr::Sound_GetOrCreateObject(Header* pHdr, void* pList, unsigned long* pOutId) {
    int eResult = 1;
    unsigned long* pData = (unsigned long*)m_reader.Stream_GetBufferPointer(pHdr->m_4);
    if (!pData)
        return 2;
    unsigned long id = *pData;
    *pOutId = id;
    ObjNode* pNode = g_pGlobalMgr->m_table.FindAndRef(id);
    if (!pNode) {
        pNode = Hash_InsertObjectInBucket(*pOutId);
        if (!pNode) {
            eResult = 2;
        } else {
            EnterCriticalSection(&g_cs);
            eResult = pNode->Obj_UnpackNibbleFields(pData, pHdr->m_4);
            if (eResult != 1) {
                pNode->V8();
            }
            LeaveCriticalSection(&g_cs);
        }
    }
    if (eResult == 1) {
        Vec_PushPointer(pList, pNode);
    }
    m_reader.MemMgr_FreeBuffer();
    return eResult;
}
