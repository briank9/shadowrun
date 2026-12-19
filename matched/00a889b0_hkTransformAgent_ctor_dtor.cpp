// FUNCTION: 0x00a889b0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-
// STATUS: PARTIAL 86.0%

typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int numBytes, int cls);
};

struct Shape {
    char pad_0[0xc];
    int type; // +0xc
};

struct Body {
    char pad_0[0x14];
    Shape* shape; // +0x14
    char pad_18[0x18];
    char xform[0x40]; // +0x30
};

struct CdBody {
    Body* body;     // +0x0
    int shapeKey;   // +0x4
    void* motion;   // +0x8
    CdBody* parent; // +0xc
    __forceinline CdBody(CdBody* parent_, Body* body_, int shapeKey_, void* motion_)
        : parent(parent_), motion(motion_), shapeKey(shapeKey_), body(body_) {}
};

struct __declspec(align(16)) LocalTransform {
    char buf[0xc0];
    void init(void* motion);
    void set(void* motion, void* xform);
};

struct DispatchEntry {
    typedef void* (__cdecl *CreateFn)(CdBody*, CdBody*, void*, void*);
    CreateFn fn;
    int pad[4];
};

struct Dispatcher {
    char pad_0[0x194];
    unsigned char table1[0x400]; // +0x194
    unsigned char table2[0x400]; // +0x594
    DispatchEntry entries[1];    // +0x994
};

struct Input {
    Dispatcher* dispatcher; // +0x0
    char pad_4[0xc];
    bool useTable2;         // +0x10
};

struct hkReferencedObject {
    virtual void v0();
    unsigned short m_memSizeAndFlags; // +0x4
    short m_referenceCount;           // +0x6
    __forceinline hkReferencedObject() : m_referenceCount(1) {}
};

struct hkBaseAgent : public hkReferencedObject {
    void* m_contactMgr;               // +0x8
    void* m_child;                    // +0xc
    static __forceinline void* operator new(unsigned int sz) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
        hkBaseAgent* p = (hkBaseAgent*)mem->allocateChunk(sz, 0x1d);
        p->m_memSizeAndFlags = (unsigned short)sz;
        return p;
    }
    __forceinline hkBaseAgent(CdBody* a, CdBody* b, Input* in, void* mgr)
        : m_contactMgr(mgr) {
        LocalTransform xform;
        Body* bodyB = b->body;
        Shape* shapeB = bodyB->shape;
        xform.init(b->motion);
        xform.set(b->motion, &bodyB->xform);
        bool use2 = in->useTable2;
        CdBody local(b, (Body*)shapeB, b->shapeKey, &xform);
        Dispatcher* d = in->dispatcher;
        int typeA = ((Shape*)a->body)->type;
        int typeB = shapeB->type;
        unsigned char* tbl = use2 ? d->table2 : d->table1;
        int idx = tbl[(typeB << 5) + typeA];
        DispatchEntry::CreateFn fn = d->entries[idx].fn;
        m_child = fn(&local, a, in, mgr);
    }
};

struct hkTransformAgent : public hkBaseAgent {
    __forceinline hkTransformAgent(CdBody* a, CdBody* b, Input* in, void* mgr)
        : hkBaseAgent(a, b, in, mgr) {}
    virtual void v0();
};

hkTransformAgent* __cdecl createTransformAgent(CdBody* a, CdBody* b, Input* in, void* mgr) {
    return new hkTransformAgent(a, b, in, mgr);
}
