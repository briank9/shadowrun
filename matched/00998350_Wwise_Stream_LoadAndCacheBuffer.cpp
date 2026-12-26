// STATUS: MATCH (goto cleanup; + SubCtx member at +0x1c + VecPushPointer on StreamCtx + 3rd unused param)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Loads a random or sequence container from a sound bank: uses the existing one with the same number, or creates it and reads its settings.
// NAME: Wwise::BankMgr_LoadRanSeqCntr
// FUNCTION: 0x00998350

typedef void* LPCRITICAL_SECTION;
extern "C" {
__declspec(dllimport) void __stdcall EnterCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
__declspec(dllimport) void __stdcall LeaveCriticalSection(LPCRITICAL_SECTION lpCriticalSection);
}

extern unsigned char g_cs[]; // 0x195ae80

struct BufDesc {
    unsigned int f0;
    unsigned int f4;
};

struct Obj {
    virtual void vf0();
    virtual void vf4();
    virtual void Release(); // +0x8
    int ParseHeaderChunk(unsigned int* buf, unsigned int size);
};

struct HashTable {
    Obj* FindAndRef(unsigned int key);
};

struct Mgr {
    unsigned char pad0[4];
    HashTable ht; // +4
};
extern Mgr* g_mgr; // 0x195ae2c

Obj* Obj_CreateWithAlloc(unsigned int key, int flag);

struct SubCtx {
    unsigned int* GetBufferPointer(unsigned int size);
    void FreeBuffer();
};

struct StreamCtx {
    unsigned char pad0[0x1c];
    SubCtx sub; // +0x1c

    void VecPushPointer(void* vec, Obj* obj);
    int LoadAndCacheBuffer(BufDesc* desc, void* vec, int unused);
};

int StreamCtx::LoadAndCacheBuffer(BufDesc* desc, void* vec, int unused) {
    int res = 1;
    unsigned int* buf = sub.GetBufferPointer(desc->f4);
    if (!buf) {
        return 2;
    }
    unsigned int key = *buf;
    Obj* obj = g_mgr->ht.FindAndRef(key);
    if (!obj) {
        obj = Obj_CreateWithAlloc(key, 1);
        if (!obj) {
            res = 2;
            goto cleanup;
        }
        EnterCriticalSection((LPCRITICAL_SECTION)g_cs);
        res = obj->ParseHeaderChunk(buf, desc->f4);
        if (res != 1) {
            obj->Release();
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)g_cs);
    }
    if (res == 1) {
        VecPushPointer(vec, obj);
    }
cleanup:
    sub.FreeBuffer();
    return res;
}
