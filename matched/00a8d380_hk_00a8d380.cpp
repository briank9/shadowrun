extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// STATUS: 18.9% - timer read placed after a barrier as in the matched monitor-stream siblings; new from disassembly; /GS- + 5 args + hkInplaceArray<unsigned,128> + rdtsc profiling)
// FUNCTION: 00a8d380
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /GS-
extern "C" {
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
unsigned __int64 __rdtsc();
#pragma intrinsic(__rdtsc)
}

extern unsigned long g_tlsTimer; // 0x195b8f8
extern unsigned long g_tlsMem;   // 0x195b754

struct TimerBuf {
    int pad0;
    char* cur;
    int pad8;
    char* end;
};

struct hkMemory {
    void deallocateChunk(void* p, int size, int classId); // 0xa49ce0
};

struct hkShapeContainer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void* getContainer(); // +0x10
    virtual char* getChildShape(unsigned key, char* buf); // +0x14
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int queryAabb(void* aabb, void* hits); // +0x28
};

struct hkCdBody {
    hkShapeContainer* m_shape;
    int m_shapeKey;
    void* m_motion;
    const hkCdBody* m_parent;
};

struct hkBool {
    char m_bool;
};

struct hkCollisionFilter {
    virtual hkBool isCollisionEnabled(const void* input, const hkCdBody& a, const hkCdBody& b, const void* cont, unsigned key);
};

typedef void (__cdecl *ProcessFn)(const hkCdBody& a, const hkCdBody& b, void* input, void* output, void* extra);

struct hkCollisionDispatcher {
    char pad0[0x194];
    unsigned char m_matrix[0x80c];
    ProcessFn getProcessFn(int typeA, int typeB) {
        unsigned char idx = m_matrix[(typeB << 5) + typeA];
        return *(ProcessFn*)(m_matrix + 0x9a0 - 0x194 + idx * 20);
    }
};

struct hkProcessCollisionInput {
    hkCollisionDispatcher* m_dispatcher;
    int pad4;
    hkCollisionFilter* m_filter;
};

struct hkShapeType {
    int pad0;
    int pad4;
    int pad8;
    int m_type; // +0xc
};

struct hkAabb {
    char pad[0x20];
};

extern void __cdecl ComputeAabb(const hkCdBody& a, const hkCdBody& b, const hkProcessCollisionInput& input, hkAabb* out); // 0xa8df20

namespace Havok {
void __cdecl hk_00a8d380(const hkCdBody& bodyA, const hkCdBody& bodyB, const hkProcessCollisionInput& input, void* output, void* extra) {
    TimerBuf* tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    char* cur = tb->cur;
    if (cur < tb->end) {
        *(const char**)cur = "TtBvTree";
        *(const char**)(cur + 12) = "FtBvTree";
        _ReadWriteBarrier();
        unsigned t = (unsigned)__rdtsc();
        *(unsigned*)(cur + 4) = t;
        tb->cur = cur + 16;
    }

    hkAabb aabb;
    ComputeAabb(bodyA, bodyB, input, &aabb);

    hkShapeContainer* cont = bodyB.m_shape;
    __declspec(align(16)) unsigned hitsBuf[128];
    struct InplaceArr {
        unsigned* data;
        int size;
        unsigned cap;
    } hits;
    hits.data = hitsBuf;
    hits.size = 0;
    hits.cap = 0x80000080u;

    cont->queryAabb(&aabb, &hits);

    tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    cur = tb->cur;
    if (cur < tb->end) {
        *(const char**)cur = "TtBvTreeBody";
        _ReadWriteBarrier();
        unsigned t = (unsigned)__rdtsc();
        *(unsigned*)(cur + 4) = t;
        tb->cur = cur + 12;
    }

    int typeA = *(int*)((char*)bodyA.m_shape + 0xc);
    unsigned* end = hits.data + hits.size;
    hkCdBody childBody;
    childBody.m_parent = &bodyB;
    childBody.m_motion = bodyB.m_motion;
    void* contPtr = cont->getContainer();
    __declspec(align(16)) char shapeBuf[0x200];

    for (unsigned* p = hits.data; p != end; ++p) {
        hkBool en = input.m_filter->isCollisionEnabled(&input, bodyA, bodyB, contPtr, *p);
        if (en.m_bool) {
            hkShapeType* childShape = (hkShapeType*)cont->getChildShape(*p, shapeBuf);
            childBody.m_shape = (hkShapeContainer*)childShape;
            childBody.m_shapeKey = *p;
            ProcessFn fn = input.m_dispatcher->getProcessFn(typeA, childShape->m_type);
            fn(bodyA, childBody, (void*)&input, output, extra);
        }
    }

    tb = (TimerBuf*)TlsGetValue(g_tlsTimer);
    cur = tb->cur;
    if (cur < tb->end) {
        *(const char**)cur = "Et";
        _ReadWriteBarrier();
        unsigned t = (unsigned)__rdtsc();
        *(unsigned*)(cur + 4) = t;
        tb->cur = cur + 12;
    }

    if ((int)hits.cap >= 0) {
        hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsMem);
        mem->deallocateChunk(hits.data, (hits.cap & 0x3fffffff) * 4, 0x15);
    }
}
}
