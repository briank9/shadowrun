// STATUS: MATCH
// FUNCTION: 0x00a880a0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// DOES: [Physics] Creates the agent for a pair with a phantom shape and tells the phantom that a body has entered.
// NAME: hkPhantomAgent_create

typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int cls);
};

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8(void* a, void* b, void* c);
};

struct Body {
    Obj* obj;     // +0x0
    char pad_4[0x8];
    Body* parent; // +0xc
};

struct Node {
    char pad_0[0x4];
    unsigned short m_memSizeAndFlags; // +0x4
    char pad_6[0xe];
    Obj* objA;  // +0x14
    Obj* objB;  // +0x18
    int flag1c; // +0x1c
    int flag20; // +0x20

    static void* operator new(unsigned int sz) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        Node* p = (Node*)mem->allocateChunk(sz, 0x1d);
        p->m_memSizeAndFlags = (unsigned short)sz;
        return p;
    }
    Node(Body* a, Body* b, void* d);
};

Node* __cdecl hk_00a880a0(Body* a, Body* b, void* c, void* d) {
    Node* n = new Node(a, b, d);
    if (n->flag1c == 0x1d) {
        Obj* obj = a->obj;
        Body* rb = b;
        while (rb->parent) rb = rb->parent;
        Body* ra = a;
        while (ra->parent) ra = ra->parent;
        obj->v8(ra, rb, c);
        n->objA = obj;
    }
    if (n->flag20 == 0x1d) {
        Obj* obj = b->obj;
        Body* ra = a;
        while (ra->parent) ra = ra->parent;
        Body* rb = b;
        while (rb->parent) rb = rb->parent;
        obj->v8(rb, ra, c);
        n->objB = obj;
    }
    return n;
}
