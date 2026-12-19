// TARGET: 0x00998210
// FUNCTION: 0x00998210
// COMPILER: 1310
// FLAGS: /O2 /Gy
// NAME: Wwise::Resource_LoadByIdCheck
// STATUS: 26.6% (initial cl 13.10 Wwise draft)

struct CRITICAL_SECTION {
    void* DebugInfo;
    long LockCount;
    long RecursionCount;
    void* OwningThread;
    void* LockSemaphore;
    unsigned long SpinCount;
};

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION* lpCriticalSection);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION* lpCriticalSection);
}

extern CRITICAL_SECTION g_cs; // 0x0195ae80

struct ResEntry {
    int id;
    int pad04;
    int pad08;
    int subId; // 0x0c
};

struct ResStream {
    int pad00;
    int size; // 0x04
};

struct AkQueue {
    int PushPairThreadSafe(void* pCtx, int subId); // 0x9aa3c0
};

struct ResObj {
    virtual void v0();
    virtual void v4();
    virtual void Release(); // 0x08
    unsigned char pad04[0xa8];
    AkQueue queue;          // 0xac
    unsigned char padB0[0x18];
    unsigned char flagsC8;  // 0xc8
    unsigned char padC9[0x0f];
    unsigned int vecStart;  // 0xd8
    unsigned int vecEnd;    // 0xdc

    virtual int Load(void* pBuf, int size, void* pList, int bExisting); // 0x140
};

struct HashTable {
    unsigned char pad00[0x04];
    ResObj* FindAndRef(int id); // 0x98ca80
};

extern HashTable* g_hashTable; // 0x0195ae2c

ResObj* Obj_CreateAndRegister(void* pList); // 0x9ab300

struct StreamReader {
    void* GetBufferPointer(int size); // 0x993340
    void FreeBuffer();                // 0x992f40
};

struct BankMgr {
    unsigned char pad00[0x1c];
    StreamReader stream; // 0x1c

    void VecPushPointer(void* pList, ResObj* obj); // 0x998030
    int LoadByIdCheck(ResStream* resStream, void* pList, void* pCtx);
};

int BankMgr::LoadByIdCheck(ResStream* resStream, void* pList, void* pCtx) {
    ResEntry* entry = (ResEntry*)stream.GetBufferPointer(resStream->size);
    if (entry == 0) {
        return 2;
    }
    ResObj* obj = g_hashTable->FindAndRef(entry->id);
    int res;
    if (obj != 0) {
        if ((obj->flagsC8 & 0x1f) == 0 || ((obj->vecEnd - obj->vecStart) & ~7u) == 0) {
            EnterCriticalSection(&g_cs);
            res = obj->Load(entry, resStream->size, pList, 1);
            LeaveCriticalSection(&g_cs);
        } else {
            res = obj->queue.PushPairThreadSafe(pCtx, entry->subId);
        }
        if (res != 1) {
            obj->Release();
            stream.FreeBuffer();
            return res;
        }
    } else {
        obj = Obj_CreateAndRegister(pList);
        if (obj == 0) {
            stream.FreeBuffer();
            return 2;
        }
        EnterCriticalSection(&g_cs);
        res = obj->Load(entry, resStream->size, pList, 0);
        if (res != 1) {
            obj->Release();
        }
        LeaveCriticalSection(&g_cs);
        if (res != 1) {
            stream.FreeBuffer();
            return res;
        }
    }
    VecPushPointer(pList, obj);
    stream.FreeBuffer();
    return res;
}
