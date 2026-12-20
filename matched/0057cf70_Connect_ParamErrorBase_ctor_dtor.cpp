// STATUS: 28.4%
// FUNCTION: 0x0057cf70
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc

#include <windows.h>
#include <intrin.h>

extern void* g_cachePtr;
extern void* g_classTag_01279be0;
extern void* g_memHeap_011e86d8;

struct Desc {
    void* vtbl;
    void* f04;
    void* f08;
    char pad0c[0x10];
    int** f1c;
};

struct ParamObj {
    Desc* desc;
};

struct SubObj {
    virtual void v0();
    virtual int getKey();
    char pad08[0x20];
    const char* name;
};

struct CacheLock {
    char pad00[4];
    void* endNode;
    char pad08[4];
    CRITICAL_SECTION cs;
    long refCount;
};

struct CacheLookup {
    CacheLock* cache;
    char* node;
    CacheLookup(void* cache, int key);
};

struct ParamErrorBase {
    void* vftable;
    void* field_04;
    int field_08;
    int field_0c;
    char pad10[0x6600];

    ParamErrorBase();
    ~ParamErrorBase();
    void logErrors();
};

struct HandleRef {
    void* ptr;
    HandleRef() : ptr(0) {}
    HandleRef(void* obj) {
        if (obj) {
            ptr = *(void**)((char*)obj + 4);
            InterlockedIncrement((LONG*)((char*)obj + 0xc));
        } else {
            ptr = 0;
        }
    }
    ~HandleRef();
};

struct MapBase {
    void* findOrInsert(int key);
    void assignNodeRef(HandleRef* ref);
};

struct NodeHandle {
    void* resolve();
};

extern void* __cdecl Serial_CreateObjectFromClass(SubObj* sub, ParamErrorBase* err, int flags, void* tag);
extern int __cdecl Assert_Fail(const wchar_t* fmt, const char* name);
extern void __cdecl Handle_AssignNodeRef(void* obj);
extern void __cdecl FreeList_ReleaseSlot(ParamObj* p);

void __cdecl Connect_Load_0057cf70(ParamObj* param) {
    SubObj* sub = (SubObj*)param->desc->f08;
    int key = sub->getKey();
    CacheLookup lookup(g_cachePtr, key);

    void* resultObj = 0;
    if (lookup.node == (char*)lookup.cache->endNode) {
        ParamErrorBase err;
        resultObj = Serial_CreateObjectFromClass(sub, &err, 4, g_classTag_01279be0);
        if (err.field_0c > 0) {
            err.logErrors();
            if (Assert_Fail(L"%S : failed load, check spew log", sub->name)) {
                __debugbreak();
            }
        }

        HandleRef h(resultObj);
        int key2 = sub->getKey();
        CacheLock* cache = (CacheLock*)g_cachePtr;
        EnterCriticalSection(&cache->cs);
        InterlockedIncrement(&cache->refCount);
        MapBase* m = (MapBase*)((MapBase*)cache)->findOrInsert(key2);
        m->assignNodeRef(&h);
        InterlockedDecrement(&cache->refCount);
        LeaveCriticalSection(&cache->cs);
    } else {
        resultObj = ((NodeHandle*)(lookup.node + 0x18))->resolve();
    }

    if (param->desc->f1c != 0 && *param->desc->f1c == 0) {
        Handle_AssignNodeRef(resultObj);
    }
    FreeList_ReleaseSlot(param);
    InterlockedDecrement(&lookup.cache->refCount);
    LeaveCriticalSection(&lookup.cache->cs);
}
