// STATUS: MATCH
// FUNCTION: 0x00998210
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Loads a sound object from a sound bank: uses the existing one with the same number, or creates it and reads its settings.
// NAME: Wwise::Resource_LoadByIdCheck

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

#define PU { int sub = entry->subId; res = obj->queue.PushPairThreadSafe(pCtx, sub); }
#define LO { EnterCriticalSection(&g_cs); res = obj->Load(entry, resStream->size, pList, 1); LeaveCriticalSection(&g_cs); }
#define FOUND if ((obj->flagsC8 & 0x1f) && ((obj->vecEnd - obj->vecStart) & ~7u)) { PU } else LO
struct ResObj {
    virtual void v0();
    virtual void v4();
    virtual void Release(); // 0x08
    virtual void p03();
    virtual void p04();
    virtual void p05();
    virtual void p06();
    virtual void p07();
    virtual void p08();
    virtual void p09();
    virtual void p0a();
    virtual void p0b();
    virtual void p0c();
    virtual void p0d();
    virtual void p0e();
    virtual void p0f();
    virtual void p10();
    virtual void p11();
    virtual void p12();
    virtual void p13();
    virtual void p14();
    virtual void p15();
    virtual void p16();
    virtual void p17();
    virtual void p18();
    virtual void p19();
    virtual void p1a();
    virtual void p1b();
    virtual void p1c();
    virtual void p1d();
    virtual void p1e();
    virtual void p1f();
    virtual void p20();
    virtual void p21();
    virtual void p22();
    virtual void p23();
    virtual void p24();
    virtual void p25();
    virtual void p26();
    virtual void p27();
    virtual void p28();
    virtual void p29();
    virtual void p2a();
    virtual void p2b();
    virtual void p2c();
    virtual void p2d();
    virtual void p2e();
    virtual void p2f();
    virtual void p30();
    virtual void p31();
    virtual void p32();
    virtual void p33();
    virtual void p34();
    virtual void p35();
    virtual void p36();
    virtual void p37();
    virtual void p38();
    virtual void p39();
    virtual void p3a();
    virtual void p3b();
    virtual void p3c();
    virtual void p3d();
    virtual void p3e();
    virtual void p3f();
    virtual void p40();
    virtual void p41();
    virtual void p42();
    virtual void p43();
    virtual void p44();
    virtual void p45();
    virtual void p46();
    virtual void p47();
    virtual void p48();
    virtual void p49();
    virtual void p4a();
    virtual void p4b();
    virtual void p4c();
    virtual void p4d();
    virtual void p4e();
    virtual void p4f();

    unsigned char pad04[0xa8];
    AkQueue queue;          // 0xac
    unsigned char padB0[0x1b];
    unsigned char flagsC8;  // 0xc8
    unsigned char padC9[0x0f];
    unsigned int vecStart;  // 0xd8
    unsigned int vecEnd;    // 0xdc

    virtual int Load(void* pBuf, int size, void* pList, int bExisting); // 0x140
};

struct Table { ResObj* FindAndRef(int id); };
struct HashTable {
    unsigned char pad00[0x04];
    Table table; // 0x04
};

extern HashTable* g_hashTable; // 0x0195ae2c

ResObj* Obj_CreateAndRegister(int id); // 0x9ab300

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
    int res = 1;
    ResEntry* entry = (ResEntry*)stream.GetBufferPointer(resStream->size);
    if (!entry) return 2;
    int id = entry->id;
    ResObj* obj = g_hashTable->table.FindAndRef(id);
    
    if (obj) {
        FOUND
        if (res != 1) obj->Release();
    } else {
        obj = Obj_CreateAndRegister(id);
        if (!obj) {
            res = 2;
        } else {
            EnterCriticalSection(&g_cs);
            res = obj->Load(entry, resStream->size, pList, 0);
            if (res != 1) obj->Release();
            LeaveCriticalSection(&g_cs);
        }
    }
    if (res == 1) VecPushPointer(pList, obj);
    stream.FreeBuffer();
    return res;
}
