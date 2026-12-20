// FUNCTION: 0x00af7e00
// STATUS: PARTIAL 1.7%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned long g_hkTlsSlot;

struct __declspec(align(16)) HkBlock16 {
    unsigned int d[4];
};

struct HkFreeNode {
    HkFreeNode* next;
};

struct HkThreadMem {
    unsigned char pad00[0x98];
    HkFreeNode* freeList;
    int freeCount;
    void* __thiscall AllocLarge(int size);
    void __thiscall FreeLarge(void* ptr, int size);
};

struct HkCollectorPair {
    void* bufA;
    void* bufB;
};

struct HkBodyObj {
    void** vtbl;
    bool __thiscall HasCollector();
    void __thiscall Notify();
};

struct HkContext {
    unsigned char pad00[0x3060];
    HkCollectorPair* collector;
};

struct HkInputList {
    unsigned char pad00[0x04];
    void* stackPrev;
    void* dataPtr;
};

struct HkTreeNode {
    unsigned int size;
    unsigned int pad04[3];
    unsigned char data[1];
};

struct HkTreeRoot {
    HkTreeNode* root;
};

extern "C" void __cdecl hk_af7d10(void*, void*, void*);
extern "C" void __cdecl hk_a4dbe0(void*, int);
extern "C" void __cdecl hk_b3ce60(void*, void*, void*);
extern "C" void __cdecl hk_a74b50(void*, void*, void*);
extern "C" void __cdecl hk_af7d60(void*, void*, void*);

void __cdecl FUN_00af7e00(HkTreeRoot** pRoot, void* pArg2, HkInputList* pCtx,
                          HkBodyObj* pBody, int flag, void* pArg6, HkContext* pOut) {
    HkCollectorPair localPair;
    unsigned char bufA[0x400];
    unsigned char bufB[0x1000];
    HkCollectorPair* prevCollector = pOut->collector;

    if (!prevCollector && pBody->HasCollector()) {
        localPair.bufA = bufB;
        localPair.bufB = bufA;
        pOut->collector = &localPair;
    } else {
        pOut->collector = 0;
    }

    void* savedStack = pCtx->stackPrev;
    unsigned char frameMarker[16];
    pCtx->stackPrev = frameMarker;

    HkThreadMem* tm = (HkThreadMem*)TlsGetValue(g_hkTlsSlot);
    void* chunk;
    if (tm->freeList) {
        tm->freeCount -= 1;
        HkFreeNode* n = tm->freeList;
        tm->freeList = n->next;
        chunk = n;
    } else {
        chunk = tm->AllocLarge(12);
    }

    if (chunk) {
        *(unsigned int*)chunk = 0;
    }

    HkTreeNode* cur = (*pRoot)->root;
    HkBlock16* dst = (HkBlock16*)((unsigned char*)chunk + 0x10);
    unsigned char* end = cur->data + cur->size;
    int depth = 1;
    unsigned char flgA = 0;
    unsigned char flgB = 0;

    if (flag == 0) {
        int count = (int)(cur->data[3] >> 4);
        HkBlock16* src = (HkBlock16*)cur->data;
        for (int i = 0; i < count; ++i) {
            dst[i].d[0] = src[i].d[0];
            dst[i].d[1] = src[i].d[1];
            dst[i].d[2] = src[i].d[2];
            dst[i].d[3] = src[i].d[3];
        }
    }

    while (depth > 0 && (unsigned char*)cur < end) {
        unsigned int tag = *(unsigned int*)cur;
        switch (tag & 0x7) {
            case 0:
                hk_af7d10(cur, dst, pOut);
                break;
            case 1:
                hk_b3ce60(cur, pArg2, pOut);
                hk_a74b50(cur, pArg6, pOut);
                break;
            case 2:
                hk_af7d60(cur, dst, pOut);
                break;
            default:
                flgA = 1;
                break;
        }
        cur = (HkTreeNode*)((unsigned char*)cur + 0x10);
        --depth;
    }

    if (chunk) {
        tm->FreeLarge(chunk, 12);
    }
    if (flgA || flgB) {
        pBody->Notify();
    }
    hk_a4dbe0(pCtx, 0);
    pCtx->stackPrev = savedStack;
    pOut->collector = prevCollector;
}
