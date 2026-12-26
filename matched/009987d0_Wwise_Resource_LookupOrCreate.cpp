// STATUS: MATCH (twin of 00998350: SubCtx at +0x1c, VecPushPointer on StreamCtx, ht at +0x1cc, vcall +0x20, goto cleanup)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Loads an action of a sound event from a sound bank: uses the existing one with the same number, or creates one of the given kind and reads its settings.
// NAME: Wwise::BankMgr_LoadAction
// FUNCTION: 0x009987d0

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
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int ParseHeaderChunk(unsigned int* buf, unsigned int size); // +0x20
};

struct HashTable {
    Obj* FindAndRef(unsigned int key);
};

struct Mgr {
    unsigned char pad0[0x1cc];
    HashTable ht; // +0x1cc
};
extern Mgr* g_mgr; // 0x195ae2c

Obj* Dispatch_ByCategoryCode(unsigned int cat, unsigned int key);

struct SubCtx {
    unsigned int* GetBufferPointer(unsigned int size);
    void FreeBuffer();
};

struct StreamCtx {
    unsigned char pad0[0x1c];
    SubCtx sub; // +0x1c

    void VecPushPointer(void* vec, Obj* obj);
    int LookupOrCreate(BufDesc* desc, void* vec);
};

int StreamCtx::LookupOrCreate(BufDesc* desc, void* vec) {
    int res = 1;
    unsigned int* buf = sub.GetBufferPointer(desc->f4);
    if (!buf) {
        return 2;
    }
    unsigned int cat = buf[1];
    unsigned int key = *buf;
    Obj* obj = g_mgr->ht.FindAndRef(key);
    if (!obj) {
        obj = Dispatch_ByCategoryCode(cat, key);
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
