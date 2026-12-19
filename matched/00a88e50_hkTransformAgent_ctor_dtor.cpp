// FUNCTION: 0x00a88e50
// STATUS: PARTIAL
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT

struct Shape {
    char pad0[0x0c];
    int m_type;
};

struct CdBody {
    Shape* m_shape;
    int m_shapeKey;
    void* m_motion;
    CdBody* m_parent;
};

struct LocalBody {
    Shape* m_shape;
    int m_shapeKey;
    void* m_motion;
    CdBody* m_parent;
};

struct TransformShape {
    char pad0[0x14];
    Shape* m_childShape;
    char pad18[0x18];
    int m_transform[1];
};

__declspec(align(16)) struct MotionBuf {
    int data[48];
    MotionBuf(void* m);
    void __thiscall mulTransform(void* m, void* t);
};

typedef void* (__cdecl *CreateAgentFn)(LocalBody*, CdBody*, void*, void*);

struct Dispatcher {
    char pad0[0x194];
    unsigned char m_matrixA[0x400];
    unsigned char m_matrixB[0x400];
    struct AgentEntry {
        CreateAgentFn fn;
        int pad[4];
    } m_agents[1];
};

struct ProcessInput {
    Dispatcher* m_dispatcher;
    char pad4[0x0c];
    unsigned char m_flag;
};

extern void* g_vtbl_fce904;

struct hkTransformAgent {
    void* vtbl;
    unsigned short m_4;
    unsigned short m_6;
    void* m_8;
    void* m_childAgent;

    hkTransformAgent* __thiscall ctor(CdBody* a, CdBody* b, ProcessInput* input, void* mgr);
};

hkTransformAgent* __thiscall hkTransformAgent::ctor(CdBody* a, CdBody* b, ProcessInput* input, void* mgr) {
    m_6 = 1;
    m_8 = mgr;
    vtbl = &g_vtbl_fce904;
    TransformShape* ts = (TransformShape*)a->m_shape;
    Shape* childShape = ts->m_childShape;
    MotionBuf tmp(a->m_motion);
    tmp.mulTransform(a->m_motion, ts->m_transform);
    LocalBody lb;
    lb.m_parent = a;
    lb.m_motion = &tmp;
    lb.m_shapeKey = a->m_shapeKey;
    lb.m_shape = childShape;
    Dispatcher* d = input->m_dispatcher;
    unsigned char* mat = input->m_flag ? d->m_matrixB : d->m_matrixA;
    int idx = mat[childShape->m_type * 0x20 + b->m_shape->m_type];
    m_childAgent = d->m_agents[idx].fn(&lb, b, input, mgr);
    return this;
}
