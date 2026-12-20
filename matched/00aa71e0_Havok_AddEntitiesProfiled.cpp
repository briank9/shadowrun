// STATUS: 5.8% frame sub esp,0x50->0x48 and TLS/rdtsc register allocation diffs
// TARGET: 00aa71e0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT

#include <intrin.h>

typedef void* (__stdcall *TlsGetValueFn)(unsigned long);

struct hkMonitor {
    void* pad0;
    unsigned int* ptr;  // 0x04
    void* pad8;
    unsigned int* end;  // 0x0c
};

struct hkTempAlloc {
    struct Vtbl {
        void* pad[5];
        void* (__thiscall *alloc)(hkTempAlloc*, unsigned int);
        void  (__thiscall *freeLarge)(hkTempAlloc*, void*);
    };
    Vtbl* vtbl;
    int pad04[7];
    unsigned char* cur;  // 0x20
    int pad24;
    unsigned char* mark; // 0x28
    unsigned char* end;  // 0x2c

    void* alloc(unsigned int n) {
        n = (n + 16u) & ~15u;
        unsigned char* next = cur + n;
        if (next > end) {
            return vtbl->alloc(this, n);
        }
        void* p = cur;
        cur = next;
        return p;
    }
    void pop(void* p) {
        cur = (unsigned char*)p;
        if (cur == mark) {
            vtbl->freeLarge(this, p);
        }
    }
    void freeBlock(void* p, unsigned int sz, int tag) {
        ((void (__thiscall *)(hkTempAlloc*, void*, unsigned int, int))0x00a49ce0)(this, p, sz, tag);
    }
};

struct hkArrayBase {
    void** data;
    int size;
    int capAndFlags;
};

struct hkEntity {
    struct Vtbl {
        void* pad[3];
        void* (__thiscall *getCollidable)(hkEntity*);
    };
    Vtbl* vtbl;
    int pad04;          // 0x04
    void* world;        // 0x08
    int pad0c;          // 0x0c
    void* shape;        // 0x10
    int pad14;          // 0x14
    void* collidable;   // 0x18
    int pad1c[2];       // 0x1c..0x23
    int bpHandle;       // 0x24
    int pad28[28];      // 0x28..0x97
    int uid;            // 0x98
    int pad9c[3];       // 0x9c..0xa7
    unsigned char type; // 0xa8
    unsigned char b_a9; // 0xa9
    unsigned short w_aa;// 0xaa
    unsigned short w_ac;// 0xac
    unsigned short pad_ae;
    int mat_b0;         // 0xb0
};

struct hkIsland {
    struct Vtbl {
        void (__thiscall *dtor)(hkIsland*, int);
    };
    Vtbl* vtbl;
    unsigned short pad04;
    int pad08[6];
    unsigned short islandId; // 0x20
    unsigned short pad22;
    unsigned char b24;       // 0x24
    unsigned char pad25[2];
    unsigned char b27;       // 0x27
    unsigned char b28;       // 0x28
    unsigned char pad29[35];
    hkArrayBase entities;    // 0x4c..0x57
};

struct hkWorld {
    int pad00[8];
    void* fixedIsland;       // 0x20
    int pad24;               // 0x24
    hkArrayBase activeIslands; // 0x28..0x33
    hkArrayBase inactiveIslands; // 0x34..0x3f
    int pad40[5];
    void* broadPhase;        // 0x54
    void* collisionDispatcher; // 0x58
    int pad5c[3];
    float* simInfo;          // 0x68
    int* entityListener;     // 0x6c
    int pad70[2];
    void* opQueue;           // 0x78
    int pendingRebuild;      // 0x7c
    int lockCount;           // 0x80
    int pad84;               // 0x84
    unsigned char flag88;    // 0x88
    unsigned char pad89[55];
    unsigned char autoUpdate; // 0xc0
    unsigned char padc1[35];
    int nextUid;             // 0xe4
    unsigned char pade8[501];
    unsigned char b2dd;      // 0x2dd
    unsigned char b2de;      // 0x2de
    unsigned char b2df;      // 0x2df
    unsigned char pad2e0[40];
    unsigned int bpPairCap;  // 0x308

    void __thiscall Havok_AddEntitiesProfiled(hkEntity** entities, int numEntities, int activationState);
};

// FUNCTION: 00aa71e0
void __thiscall hkWorld::Havok_AddEntitiesProfiled(hkEntity** entities, int numEntities, int activationState) {
    if (numEntities == 0) {
        return;
    }
    if (lockCount != 0) {
        struct Cmd {
            unsigned char type;
            unsigned char pad[3];
            hkEntity** entities;
            unsigned short count;
            unsigned char state;
            unsigned char pad2;
        } cmd;
        cmd.type = 6;
        cmd.entities = entities;
        cmd.count = (unsigned short)numEntities;
        cmd.state = (unsigned char)activationState;
        ((void (__thiscall *)(void*, Cmd*))0x00ac8ce0)(opQueue, &cmd);
        return;
    }

    TlsGetValueFn tlsGet = *(TlsGetValueFn*)0x0198b184;
    unsigned long monTls = *(unsigned long*)0x0195b8f8;
    unsigned long memTls = *(unsigned long*)0x0195b754;

    hkMonitor* mon = (hkMonitor*)tlsGet(monTls);
    if (mon->ptr < mon->end) {
        mon->ptr[0] = 0x00fe708c;
        mon->ptr[3] = 0x00fc9810;
        unsigned int t = (unsigned int)__rdtsc();
        mon->ptr[1] = t;
        mon->ptr += 4;
    }

    lockCount++;

    void* handlePtrs = 0;
    int handleCount = 0;
    unsigned int handleCap = 0x80000000U;
    hkTempAlloc* mem = (hkTempAlloc*)tlsGet(memTls);
    void* handleSave = mem->alloc((unsigned int)numEntities * 4);
    handlePtrs = handleSave;
    handleCap = (unsigned int)numEntities | 0x80000000U;

    void* aabbs = 0;
    int aabbCount = 0;
    unsigned int aabbCap = 0x80000000U;
    mem = (hkTempAlloc*)tlsGet(memTls);
    void* aabbSave = mem->alloc((unsigned int)numEntities * 0x20);
    aabbs = aabbSave;
    aabbCap = (unsigned int)numEntities | 0x80000000U;

    bool hasDynamic = false;
    hkIsland* island;
    if (autoUpdate == 0) {
        island = *(hkIsland**)activeIslands.data;
        int need = island->entities.size + numEntities;
        int cap = island->entities.capAndFlags & 0x3fffffff;
        if (cap < need) {
            int dbl = cap * 2;
            if (need < dbl) {
                need = dbl;
            }
            ((void (__cdecl *)(hkArrayBase*, int, int))0x00a4dbe0)(&island->entities, need, 4);
        }
    } else {
        mem = (hkTempAlloc*)tlsGet(memTls);
        void* raw = ((void* (__thiscall *)(hkTempAlloc*, int, int))0x00a49c70)(mem, 0x70, 0x30);
        *(unsigned short*)((unsigned char*)raw + 4) = 0x70;
        island = ((hkIsland* (__thiscall *)(void*, hkWorld*))0x00ad1840)(raw, this);
        island->b27 = (island->b27 & 0xfd) | 1;
        if (activationState == 1) {
            island->islandId = *(unsigned short*)&activeIslands.size;
            island->b28 = (island->b28 & 0xf5) | 5;
        } else {
            island->b28 &= 0xf0;
            island->islandId = *(unsigned short*)&inactiveIslands.size;
        }
    }

    float halfStep = simInfo[1] * 0.5f;
    for (int i = 0; i < numEntities; ++i) {
        hkEntity* e = entities[i];
        nextUid++;
        e->uid = nextUid;
        ((void (__thiscall *)(hkEntity*))0x00ac1810)(e);
        if (e->collidable == 0) {
            e->collidable = e->vtbl->getCollidable(e);
        }
        ((void (__cdecl *)(float, float, int*))0x00b3f740)(0.0f, 0.0f, &e->mat_b0);
        e->world = this;
        unsigned int v1 = b2dd;
        unsigned short v2 = b2de;
        if ((b2df & 3) < (e->b_a9 & 3)) {
            v1 = ~v1;
        }
        if ((int)b2df < (int)e->b_a9) {
            v2 = (unsigned short)~v2;
        }
        e->w_aa = (e->w_aa & 0x3fff) | (unsigned short)(v1 << 14);
        e->w_ac = (e->w_ac & 0x3fff) | (unsigned short)(v2 << 14);
        if (e->type == 7) {
            ((void (__thiscall *)(void*, hkEntity*))0x00ad1280)(fixedIsland, e);
        } else {
            hasDynamic = true;
            ((void (__thiscall *)(hkIsland*, hkEntity*))0x00ad1280)(island, e);
        }
        if (e->shape != 0) {
            void* dst = (unsigned char*)aabbs + (aabbCount++) * 0x20;
            typedef void (__thiscall *GetAabbFn)(void*, void*, float, void*);
            ((GetAabbFn)(*(void***)e->shape)[6])(e->shape, e->collidable, halfStep, dst);
            ((void**)handlePtrs)[handleCount++] = &e->bpHandle;
        }
    }

    if (autoUpdate != 0) {
        if (hasDynamic) {
            hkEntity* first = (hkEntity*)island->entities.data[0];
            island->b24 = *((unsigned char*)first + 0x98);
            hkArrayBase* arr = (activationState == 1) ? &activeIslands : &inactiveIslands;
            if (arr->size == (arr->capAndFlags & 0x3fffffff)) {
                ((void (__cdecl *)(hkArrayBase*, int))0x00a4dc60)(arr, 4);
            }
            arr->data[arr->size++] = island;
        } else {
            island->vtbl->dtor(island, 1);
        }
    }

    void* pairs = 0;
    int pairCount = 0;
    unsigned int pairCap = 0x80000000U;
    mem = (hkTempAlloc*)tlsGet(memTls);
    void* pairSave = mem->alloc(bpPairCap * 8);
    pairs = pairSave;
    pairCap = bpPairCap | 0x80000000U;

    mon = (hkMonitor*)tlsGet(monTls);
    if (mon->ptr < mon->end) {
        mon->ptr[0] = 0x00fe707c;
        unsigned int t = (unsigned int)__rdtsc();
        mon->ptr[1] = t;
        mon->ptr += 3;
    }

    typedef void (__thiscall *BpAddBatchFn)(void*, void*, void*, void*);
    ((BpAddBatchFn)(*(void***)broadPhase)[3])(broadPhase, &handlePtrs, &aabbs, &pairs);

    mon = (hkMonitor*)tlsGet(monTls);
    if (mon->ptr < mon->end) {
        mon->ptr[0] = 0x00fe706c;
        unsigned int t = (unsigned int)__rdtsc();
        mon->ptr[1] = t;
        mon->ptr += 3;
    }

    void* listener = entityListener ? (void*)(entityListener + 2) : 0;
    ((void (__thiscall *)(void*, void*, int, void*))0x00bdbeb0)(collisionDispatcher, pairs, pairCount, listener);

    mon = (hkMonitor*)tlsGet(monTls);
    if (mon->ptr < mon->end) {
        mon->ptr[0] = 0x00fe7060;
        unsigned int t = (unsigned int)__rdtsc();
        mon->ptr[1] = t;
        mon->ptr += 3;
    }

    for (int i = 0; i < numEntities; ++i) {
        hkEntity* e = entities[i];
        ((void (__cdecl *)(hkWorld*, hkEntity*))0x00acc5a0)(this, e);
        ((void (__cdecl *)(hkEntity*))0x00acc180)(e);
    }

    lockCount--;
    if (lockCount == 0 && pendingRebuild != 0 && flag88 == 0) {
        pendingRebuild = 0;
        ((void (__thiscall *)(void*))0x00ac9240)(opQueue);
    }

    mon = (hkMonitor*)tlsGet(monTls);
    if (mon->ptr < mon->end) {
        mon->ptr[0] = 0x00fc9640;
        unsigned int t = (unsigned int)__rdtsc();
        mon->ptr[1] = t;
        mon->ptr += 3;
    }

    mem = (hkTempAlloc*)tlsGet(memTls);
    mem->pop(pairSave);
    if ((int)pairCap >= 0) {
        mem = (hkTempAlloc*)tlsGet(memTls);
        mem->freeBlock(pairs, (pairCap & 0x3fffffff) * 8, 0x15);
    }

    mem = (hkTempAlloc*)tlsGet(memTls);
    mem->pop(aabbSave);
    if ((int)aabbCap >= 0) {
        mem = (hkTempAlloc*)tlsGet(memTls);
        mem->freeBlock(aabbs, (aabbCap & 0x3fffffff) * 0x20, 0x15);
    }

    mem = (hkTempAlloc*)tlsGet(memTls);
    mem->pop(handleSave);
    if ((int)handleCap >= 0) {
        mem = (hkTempAlloc*)tlsGet(memTls);
        mem->freeBlock(handlePtrs, (handleCap & 0x3fffffff) * 4, 0x15);
    }
}
