// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees all effect settings, connections with game values and curves of the manager.
// NAME: Wwise::EnvironmentMgr_Term
namespace AK {
    namespace MemoryMgr {
        int Free(long poolId, void* p);
    }
}
extern long g_poolId; // 0x1106dd8
extern void* g_ctx;   // 0x110c808

struct ItemObj {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual void Notify(void* ctx); // +0xc
};
__forceinline void NotifyObj(ItemObj* obj, void* ctx) {
    if (obj != 0) {
        obj->Notify(ctx);
    }
}
struct Node {
    Node* next;   // +0x0
    int f4;
    int f8;
    ItemObj* obj; // +0xc
};
struct NodeList {
    Node* head;
    void FreeAllNodes();
};
struct SubVec {
    void* data; // +0x0
    int f4;     // +0x4
    int f8;     // +0x8
    __forceinline void Clear() {
        if (data != 0) {
            AK::MemoryMgr::Free(g_poolId, data);
            data = 0;
        }
        f4 = 0;
        f8 = 0;
    }
};
struct Elem {
    char pad[0x10];
    SubVec sub; // +0x10
};
struct ElemVec {
    int cap;     // +0x0 (0x24)
    Elem* begin; // +0x4 (0x28)
    Elem* end;   // +0x8 (0x2c)
};
struct AudioPool {
    int f0;
    NodeList list;      // +0x4
    char pad_8[0x1c];
    ElemVec elems;      // +0x24
    char pad_30[0x8];
    SubVec grid[2][2];  // +0x38
    // FUNCTION: 009946b0
    int ResetPool();
};

int AudioPool::ResetPool() {
    for (Node* n = list.head; n != 0; n = n->next) {
        NotifyObj(n->obj, &g_ctx);
    }
    list.FreeAllNodes();
    for (Elem* it = elems.begin; it != elems.end; ++it) {
        it->sub.Clear();
    }
    if (elems.begin != 0) {
        elems.end = elems.begin;
        AK::MemoryMgr::Free(g_poolId, elems.begin);
        elems.begin = 0;
        elems.end = 0;
        elems.cap = 0;
    }
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            grid[i][j].Clear();
        }
    }
    return 1;
}
