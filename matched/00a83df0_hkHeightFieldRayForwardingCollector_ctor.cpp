// STATUS: PARTIAL v2 - dllimport TlsGetValue, _ReadWriteBarrier before rdtsc, tighten frame to 0x104
// FUNCTION: 0x00a83df0
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT /GS-

#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_tlsSlot;
extern unsigned long g_tlsAllocSlot;

extern "C" void __cdecl hk_00a838b0(void* a, void* b, void* c, int e);

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) hkMat3 {
    hkVec4 c0, c1, c2;
};

struct __declspec(align(16)) hkTransform {
    hkMat3 rot;
    hkVec4 pos;
    void __thiscall setMulInverseMul(const hkTransform& a, const hkTransform& b);
};

struct TimerEntry3 {
    unsigned int tag;
    unsigned int time;
    unsigned int pad;
};

struct TimerEntry4 {
    unsigned int tag;
    unsigned int time;
    unsigned int pad;
    unsigned int tag2;
};

struct TimerStream {
    int pad00;
    unsigned int cur;
    int pad08;
    unsigned int end;
};

struct TempAlloc {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void* alloc(int n);
    virtual void free(void* p);
    char pad04[0x1c];
    unsigned int cur;
    unsigned int pad24;
    unsigned int base;
    unsigned int end;
};

struct ShapeObj {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual int getNumRays();
    virtual hkVec4* getRays(hkVec4* buf);
    char pad04[0x04];
    hkTransform* m_transform;
};

struct BodyObj {
    hkTransform* m_t0;
    int pad04;
    hkTransform* m_t8;
};

struct Collector {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void addHit(const hkVec4* a, BodyObj* b, void* c);
};

struct InputData {
    char pad00[0x20];
    hkVec4 m_offset;
    float m_30;
};

struct FwdCollector {
    void* vftable;
    float m_04;
    int pad08;
    int pad0c;
    unsigned int m_10;
    int pad14;
    int pad18;
    int pad1c;
    int pad20;
    int pad24;
    int pad28;
    int pad2c;
    hkVec4 m_30;
    ShapeObj* m_40;
    int m_44;
};

struct __declspec(align(16)) RayWork {
    hkVec4 a;
    hkVec4 b;
    unsigned int c0;
    unsigned int c4;
    char pad28[0x08];
    float f30;
    char pad34[0x0c];
    hkVec4 d;
};

// FUNCTION: 0x00a83df0
extern "C" void __cdecl hkHeightFieldRayForwardingCollector_ctor(
    ShapeObj* shape, BodyObj* body, InputData* input, int arg4, int arg5)
{
    TimerStream* ts = (TimerStream*)TlsGetValue(g_tlsSlot);
    if (ts->cur < ts->end) {
        TimerEntry4* e = (TimerEntry4*)ts->cur;
        e->tag = (unsigned int)"LtHeightField";
        e->tag2 = (unsigned int)"StClosestPoints";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        ts->cur = (unsigned int)(e + 1);
    }

    if (arg5 != 0) {
        hk_00a838b0(shape, body, input, arg5);
    }

    ts = (TimerStream*)TlsGetValue(g_tlsSlot);
    if (ts->cur < ts->end) {
        TimerEntry3* e = (TimerEntry3*)ts->cur;
        e->tag = (unsigned int)"LtHF_Setup";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        ts->cur = (unsigned int)(e + 1);
    }

    Collector* col = (Collector*)body->m_t0;
    hkTransform xform;
    xform.setMulInverseMul(*body->m_t8, *shape->m_transform);

    int numRays = shape->getNumRays();
    TempAlloc* ta = (TempAlloc*)TlsGetValue(g_tlsAllocSlot);
    int bytes = ((numRays + 1) << 4) & -16;
    hkVec4* buf;
    if (ta->cur + bytes <= ta->end) {
        buf = (hkVec4*)ta->cur;
        ta->cur += bytes;
    } else {
        buf = (hkVec4*)ta->alloc(bytes);
    }

    hkMat3& r = body->m_t8->rot;
    float ox = input->m_offset.x;
    float oy = input->m_offset.y;
    float oz = input->m_offset.z;
    float offx = r.c0.y * oy + r.c0.x * ox + r.c0.z * oz;
    float offy = r.c1.y * oy + r.c1.x * ox + r.c1.z * oz;
    float offz = r.c2.y * oy + r.c2.x * ox + r.c2.z * oz;

    hkVec4* rays = shape->getRays(buf);

    ts = (TimerStream*)TlsGetValue(g_tlsSlot);
    if (ts->cur < ts->end) {
        TimerEntry3* e = (TimerEntry3*)ts->cur;
        e->tag = (unsigned int)"LtHF_Cast";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        ts->cur = (unsigned int)(e + 1);
    }

    FwdCollector fwd;
    fwd.vftable = (void*)0xfce534;
    fwd.m_04 = 1.0f;
    fwd.m_30 = input->m_offset;
    fwd.m_40 = shape;
    fwd.m_44 = arg4;

    RayWork rw;
    rw.c0 = 0;
    rw.c4 = 0;
    rw.f30 = input->m_30;

    if (numRays > 0) {
        hkTransform* st = shape->m_transform;
        for (int i = 0; i < numRays; ++i) {
            float rx = rays[i].x;
            float ry = rays[i].y;
            float rz = rays[i].z;
            float px = xform.rot.c1.x * ry + xform.rot.c0.x * rx + xform.rot.c2.x * rz + xform.pos.x;
            float py = xform.rot.c1.y * ry + xform.rot.c0.y * rx + xform.rot.c2.y * rz + xform.pos.y;
            float pz = xform.rot.c1.z * ry + xform.rot.c0.z * rx + xform.rot.c2.z * rz + xform.pos.z;
            rw.a.x = px + offx;
            rw.a.y = py + offy;
            rw.a.z = pz + offz;
            rw.a.w = 0.0f;
            rw.b.x = rays[i].w;
            fwd.m_10 = 0;

            rx = rays[i].x;
            ry = rays[i].y;
            rz = rays[i].z;
            rw.d.x = st->rot.c1.x * ry + st->rot.c0.x * rx + st->rot.c2.x * rz + st->pos.x;
            rw.d.y = st->rot.c1.y * ry + st->rot.c0.y * rx + st->rot.c2.y * rz + st->pos.y;
            rw.d.z = st->rot.c1.z * ry + st->rot.c0.z * rx + st->rot.c2.z * rz + st->pos.z;
            rw.d.w = rays[i].w;

            col->addHit(&rw.a, body, &fwd);
        }
    }

    ta = (TempAlloc*)TlsGetValue(g_tlsAllocSlot);
    ta->cur = (unsigned int)buf;
    if ((unsigned int)buf == ta->base) {
        ta->free(buf);
    }

    ts = (TimerStream*)TlsGetValue(g_tlsSlot);
    if (ts->cur < ts->end) {
        TimerEntry3* e = (TimerEntry3*)ts->cur;
        e->tag = (unsigned int)"Et";
        _ReadWriteBarrier();
        volatile unsigned int t = (unsigned int)__rdtsc();
        e->time = t;
        ts->cur = (unsigned int)(e + 1);
    }
}
