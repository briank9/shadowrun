// STATUS: PARTIAL 39.8% (Best 39.8%; base class ctor + LocalTransform[0xc0])
// FUNCTION: 0x00a890e0
// FLAGS: /O2 /Oy /Gy /GS- /EHs-c-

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

struct hkBaseAgent {
    virtual void v0();
    unsigned short m_memSizeAndFlags; // +0x4
    short m_referenceCount;           // +0x6
    void* m_contactMgr;               // +0x8
    hkBaseAgent(void* mgr) : m_referenceCount(1), m_contactMgr(mgr) {}
};

struct hkTransformAgent : public hkBaseAgent {
    void* m_child; // +0xc
    hkTransformAgent(CdBody* a, CdBody* b, Input* in, void* mgr);
};

hkTransformAgent::hkTransformAgent(CdBody* a, CdBody* b, Input* in, void* mgr)
    : hkBaseAgent(mgr) {
    LocalTransform xform;
    Body* bodyB = b->body;
    Shape* shapeB = bodyB->shape;
    xform.init(b->motion);
    xform.set(b->motion, &bodyB->xform);
    CdBody local;
    local.body = (Body*)shapeB;
    local.shapeKey = b->shapeKey;
    local.motion = &xform;
    local.parent = b;
    Dispatcher* d = in->dispatcher;
    unsigned char* tbl = in->useTable2 ? d->table2 : d->table1;
    int idx = tbl[(shapeB->type << 5) + a->body->shape->type];
    m_child = d->entries[idx].fn(&local, a, in, mgr);
}
