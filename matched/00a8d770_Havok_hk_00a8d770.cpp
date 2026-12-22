// FUNCTION: 00a8d770
// STATUS: 10.3% - timer read placed after a barrier as in the matched monitor-stream siblings
// FLAGS: /O1 /Gy
#include <intrin.h>
extern "C" void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitor_195b8f8;
extern unsigned long g_tlsMem_195b754;
struct MonStream { char pad[4]; char* cur; char pad2[4]; char* end; };
__forceinline void MonBegin2(unsigned int a, unsigned int b) {
    MonStream* s = (MonStream*)TlsGetValue(g_tlsMonitor_195b8f8);
    if (s->cur < s->end) {
        unsigned int* p = (unsigned int*)s->cur;
        p[0] = a; p[3] = b;
        _ReadWriteBarrier();
        unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        s->cur = (char*)(p + 4);
    }
}
__forceinline void MonEnd(unsigned int a) {
    MonStream* s = (MonStream*)TlsGetValue(g_tlsMonitor_195b8f8);
    if (s->cur < s->end) {
        unsigned int* p = (unsigned int*)s->cur;
        p[0] = a;
        _ReadWriteBarrier();
        unsigned int t = (unsigned int)__rdtsc();
        p[1] = t;
        s->cur = (char*)(p + 3);
    }
}
struct MemMgr { void Free(void* p, int size, int tag); };
struct hkTransform { char pad[0x40]; void SetMulInverseMul(void* a, void* b); };
struct hkArrayU32 {
    unsigned int* m_data;
    int m_size;
    int m_capacityAndFlags;
    ~hkArrayU32() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            ((MemMgr*)TlsGetValue(g_tlsMem_195b754))->Free(m_data, (m_capacityAndFlags & 0x3fffffff) * 4, 0x15);
        }
    }
};
struct Shape {
    int type;
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void* GetContainer();
    virtual void GetChild(unsigned int key, void* buf);
    virtual void GetAabb(float tol, void* shape, void* t, void* outAabb);
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void QueryAabb(void* aabb, hkArrayU32* out);
};
struct Filter { virtual bool* IsCollisionEnabled(bool* res, void* inp, void* bodyA, void* bodyB, void* cont, unsigned int key); };
struct CdBody { Shape* shape; char pad04[0x04]; void* transform; };
struct Disp {
    char pad00[0x0c];
    int typeA;
    char pad10[0x184];
    unsigned char table[1024];
    char pad594[0x404];
    void (__cdecl* fns[100])(CdBody*, CdBody*, void*, void*);
};
struct Input { float f00; float f04; Filter* filter; };
struct Output { char pad00[0x04]; unsigned char done; };
void __cdecl Havok_hk_00a8d770(CdBody* bodyA, CdBody* bodyB, Input* inp, Output* out) {
    MonBegin2(0xfceb50, 0xfcdeb8);
    hkTransform t;
    t.SetMulInverseMul(bodyB->transform, bodyA->transform);
    char aabb[0x20];
    bodyA->shape->GetAabb(inp->f04, bodyA->shape, &t, aabb);
    unsigned int buf[128];
    hkArrayU32 hits;
    hits.m_data = buf;
    hits.m_size = 0;
    hits.m_capacityAndFlags = 0x80000080;
    bodyB->shape->QueryAabb(aabb, &hits);
    MonEnd(0xfceb40);
    int typeA = bodyA->shape->type;
    void* cont = bodyB->shape->GetContainer();
    for (int i = 0; i < hits.m_size; ++i) {
        unsigned int key = hits.m_data[i];
        bool ok;
        if (*inp->filter->IsCollisionEnabled(&ok, inp, bodyA, bodyB, cont, key)) {
            char childBuf[0x1f0];
            void* child = &childBuf[0];
            bodyB->shape->GetChild(key, childBuf);
            CdBody tmpB;
            tmpB.shape = (Shape*)child;
            tmpB.transform = bodyB->transform;
            Disp* d = (Disp*)bodyA->shape;
            unsigned char idx = d->table[(typeA << 5) + ((Shape*)child)->type];
            d->fns[idx](bodyA, &tmpB, inp, out);
            if (out->done) break;
        }
    }
    MonEnd(0xfc9640);
}
