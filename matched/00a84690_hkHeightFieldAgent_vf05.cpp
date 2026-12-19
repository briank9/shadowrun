// STATUS: 4.0% partial
// FUNCTION: 0x00a84690
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT

extern "C" void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern "C" unsigned __int64 __rdtsc(void);
#pragma intrinsic(__rdtsc)

struct hkVec4 {
    float x, y, z, w;
};

struct hkTransform {
    hkVec4 c0, c1, c2, pos;
    void __thiscall setMulInverseMul(const hkTransform* a, const hkTransform* b);
};

struct hkContactPoint {
    hkVec4 pos;
    hkVec4 normal;
    unsigned int id;
    char pad24[0x0C];
};

struct hkCdBody {
    void** shape;
    int pad04;
    hkTransform* transform;
};

struct hkCollisionInput {
    int pad00;
    float tolerance;
};

struct hkCollisionOutput {
    hkContactPoint* cur;
    int manager;
};

struct hkTempAlloc {
    void** vtbl;
    int pad04[7];
    unsigned char* cur;
    unsigned char* pad24;
    unsigned char* last;
    unsigned char* end;
};

struct hkTimerBuf {
    int pad00;
    unsigned int* cur;
    int pad08;
    unsigned int* end;
};

struct hkHeightFieldQuery {
    hkVec4* spheres;
    int numSpheres;
    float tolerance;
};

extern unsigned long g_tlsTimer;
extern unsigned long g_tlsTempAlloc;

struct hkHeightFieldAgent {
    char pad04[0x04];
    void*** m_contactMgr;    // 0x08
    unsigned short* m_ids;   // 0x0C
    int m_numSpheres;        // 0x10

    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05(hkCdBody* bodyA, hkCdBody* bodyB, hkCollisionInput* input, hkCollisionOutput* output);
};

void hkHeightFieldAgent::vf05(hkCdBody* bodyA, hkCdBody* bodyB, hkCollisionInput* input, hkCollisionOutput* output) {
    hkTimerBuf* tb = (hkTimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        tb->cur[0] = (unsigned int)"TtHeightField";
        tb->cur[1] = (unsigned int)__rdtsc();
        tb->cur += 3;
    }

    hkTransform bTa;
    bTa.setMulInverseMul(bodyB->transform, bodyA->transform);

    int numSpheres = m_numSpheres;
    int bytes = (numSpheres + 1) * 16;
    hkTempAlloc* alloc = (hkTempAlloc*)TlsGetValue(g_tlsTempAlloc);
    hkVec4* localSpheres = (hkVec4*)alloc->cur;
    if (alloc->cur + bytes > alloc->end) {
        typedef void* (__thiscall *AllocFn)(hkTempAlloc*, int);
        localSpheres = (hkVec4*)((AllocFn)alloc->vtbl[0x14 / 4])(alloc, bytes);
    } else {
        alloc->cur += bytes;
    }

    typedef hkVec4* (__thiscall *GetSpheresFn)(void*, hkVec4*);
    hkVec4* srcSpheres = ((GetSpheresFn)bodyA->shape[0x24 / 4])(bodyA->shape, localSpheres);

    for (int i = numSpheres - 1; i >= 0; --i) {
        const hkVec4& s = srcSpheres[i];
        localSpheres[i].x = s.x * bTa.c0.x + s.y * bTa.c1.x + s.z * bTa.c2.x + bTa.pos.x;
        localSpheres[i].y = s.x * bTa.c0.y + s.y * bTa.c1.y + s.z * bTa.c2.y + bTa.pos.y;
        localSpheres[i].z = s.x * bTa.c0.z + s.y * bTa.c1.z + s.z * bTa.c2.z + bTa.pos.z;
        localSpheres[i].w = s.w;
    }

    alloc = (hkTempAlloc*)TlsGetValue(g_tlsTempAlloc);
    hkVec4* outNormals = (hkVec4*)alloc->cur;
    if (alloc->cur + bytes > alloc->end) {
        typedef void* (__thiscall *AllocFn)(hkTempAlloc*, int);
        outNormals = (hkVec4*)((AllocFn)alloc->vtbl[0x14 / 4])(alloc, bytes);
    } else {
        alloc->cur += bytes;
    }

    hkHeightFieldQuery q;
    q.spheres = localSpheres;
    q.numSpheres = numSpheres;
    q.tolerance = input->tolerance;
    typedef void (__thiscall *QueryFn)(void*, hkHeightFieldQuery*, hkVec4*);
    ((QueryFn)bodyB->shape[0x20 / 4])(bodyB->shape, &q, outNormals);

    unsigned short* ids = m_ids;
    float tol = input->tolerance;
    for (int i = 0; i < numSpheres; ++i) {
        if (outNormals[i].w <= tol) {
            float r = -localSpheres[i].w;
            float px = localSpheres[i].x + r * outNormals[i].x;
            float py = localSpheres[i].y + r * outNormals[i].y;
            float pz = localSpheres[i].z + r * outNormals[i].z;
            hkContactPoint* cp = output->cur;
            const hkTransform* tf = bodyB->transform;
            cp->pos.x = px * tf->c0.x + py * tf->c1.x + pz * tf->c2.x + tf->pos.x;
            cp->pos.y = px * tf->c0.y + py * tf->c1.y + pz * tf->c2.y + tf->pos.y;
            cp->pos.z = px * tf->c0.z + py * tf->c1.z + pz * tf->c2.z + tf->pos.z;
            cp->pos.w = 0.0f;

            float nx = outNormals[i].x;
            float ny = outNormals[i].y;
            float nz = outNormals[i].z;
            cp->normal.x = nx * tf->c0.x + ny * tf->c1.x + nz * tf->c2.x;
            cp->normal.y = nx * tf->c0.y + ny * tf->c1.y + nz * tf->c2.y;
            cp->normal.z = nx * tf->c0.z + ny * tf->c1.z + nz * tf->c2.z;
            cp->normal.w = outNormals[i].w;

            if (ids[i] == 0xFFFF) {
                typedef unsigned short (__thiscall *AddContactFn)(void***, hkCdBody*, hkCdBody*, hkCollisionInput*, hkCollisionOutput*, int, hkContactPoint*);
                unsigned short id = ((AddContactFn)(*m_contactMgr)[0x08 / 4])(m_contactMgr, bodyA, bodyB, input, output, 0, cp);
                ids[i] = id;
                if (id != 0xFFFF) {
                    output->cur++;
                }
            } else {
                output->cur++;
            }
            cp->id = ids[i];
        } else if (ids[i] != 0xFFFF) {
            typedef void (__thiscall *RemoveContactFn)(void***, unsigned short, int);
            ((RemoveContactFn)(*m_contactMgr)[0x10 / 4])(m_contactMgr, ids[i], output->manager);
            ids[i] = 0xFFFF;
        }
    }

    alloc = (hkTempAlloc*)TlsGetValue(g_tlsTempAlloc);
    alloc->cur = (unsigned char*)outNormals;
    if ((unsigned char*)outNormals == alloc->last) {
        typedef void (__thiscall *FreeFn)(hkTempAlloc*, void*);
        ((FreeFn)alloc->vtbl[0x18 / 4])(alloc, outNormals);
    }

    alloc = (hkTempAlloc*)TlsGetValue(g_tlsTempAlloc);
    alloc->cur = (unsigned char*)localSpheres;
    if ((unsigned char*)localSpheres == alloc->last) {
        typedef void (__thiscall *FreeFn)(hkTempAlloc*, void*);
        ((FreeFn)alloc->vtbl[0x18 / 4])(alloc, localSpheres);
    }

    tb = (hkTimerBuf*)TlsGetValue(g_tlsTimer);
    if (tb->cur < tb->end) {
        tb->cur[0] = 0x00F2F250;
        tb->cur[1] = (unsigned int)__rdtsc();
        tb->cur += 3;
    }
}
