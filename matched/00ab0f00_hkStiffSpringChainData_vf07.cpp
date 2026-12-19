// FUNCTION: 00ab0f00
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 4.4% hkInplaceArrayInt32 and x87 scheduling differ

#include <math.h>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
static unsigned long& g_memTls = *(unsigned long*)0x0195b754;

struct hkVec4 {
    float x, y, z, w;
};

struct hkArrayInt {
    int* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;

    void pushBack(int v) {
        if (m_size == (int)(m_capacityAndFlags & 0x3fffffff)) {
            typedef void (__cdecl *GrowFn)(hkArrayInt*, int);
            ((GrowFn)0x00a4dc60)(this, 4);
        }
        m_data[m_size++] = v;
    }

    ~hkArrayInt() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = (int)(m_capacityAndFlags & 0x3fffffff);
            void* mem = TlsGetValue(g_memTls);
            typedef void (__thiscall *FreeFn)(void*, void*, int, int);
            ((FreeFn)0x00a49ce0)(mem, m_data, cap * 4, 0x15);
        }
    }
};

struct hkInplaceArrayInt32 : hkArrayInt {
    int m_storage[32];

    hkInplaceArrayInt32() {
        m_data = m_storage;
        m_size = 0;
        m_capacityAndFlags = 0x80000020;
    }
};

struct hkConstraintIn {
    char m_pad[0x60]; // 24 dwords
};

struct hkEntity {
    char pad_0[0x64];
    int m_solverData; // 0x64
    char pad_68[0x48];
    char m_transform[0x40]; // 0xb0
};

struct hkChain {
    char pad_0[0x14];
    hkEntity* m_fixedEntity; // 0x14
    char pad_18[0x14];
    hkEntity** m_entities;   // 0x2c
    int m_numEntities;       // 0x30
};

struct hkBuildIn {
    void* vtbl;
    char pad_4[0x4];
    int m_f08;      // 0x08
    char pad_c[0x24];
    int m_master;   // 0x30 (0x0c dword)
    char pad_34[0x14];
    hkChain* m_chain; // 0x48 (0x12 dword)
    int m_f4c;      // 0x4c (0x13 dword)
    char pad_50[0x10];
};

struct hkStiffSpringChainInfo {
    hkVec4 m_pivotA;
    hkVec4 m_pivotB;
    float m_springLength;
    char pad_24[0xc];
}; // size 0x30

struct hkStiffSpringChainData {
    void* vtbl;
    char pad_4[0x14];
    hkStiffSpringChainInfo* m_infos; // 0x18
    char pad_1c[0x8];
    float m_tau;      // 0x24
    float m_damping;  // 0x28
    float m_cfm;      // 0x2c
};

struct hkSolverParams {
    int m_data[24];
};

static hkVec4& g_fallbackDir = *(hkVec4*)0x01164200;

extern "C" void __fastcall hkStiffSpringChainData_vf07(
    hkStiffSpringChainData* self,
    int /*edx*/,
    hkBuildIn* in,
    void** out)
{
    typedef void (__cdecl *InitFn)(hkBuildIn*, void**, int, int);
    ((InitFn)0x00be5e70)(in, out, in->m_f4c, 8);

    hkSolverParams params;
    int* src = (int*)in;
    for (int i = 0; i < 24; i++) {
        params.m_data[i] = src[i];
    }

    int* p_out_data = (int*)&params;
    p_out_data[0x12] = 0; // +0x48
    p_out_data[0x13] = 0; // +0x4c

    hkInplaceArrayInt32 bodyOffsets;
    hkChain* chain = in->m_chain;
    int baseOffset = in->m_master - chain->m_fixedEntity->m_solverData;
    int bodyBOffset = chain->m_entities[0]->m_solverData + baseOffset;
    *(float*)&p_out_data[8] = 1.0f; // +0x20 -> local_e0
    bodyOffsets.m_data[0] = bodyBOffset - baseOffset;
    char* transformB = chain->m_entities[0]->m_transform;
    int numSprings = chain->m_numEntities - 1;
    bodyOffsets.m_size = 1;
    p_out_data[7] = params.m_data[2]; // +0x1c -> local_e4

    typedef int (__cdecl *GetOutFn)(void*);
    int outPtr = ((GetOutFn)0x00be14e0)(*out);

    int bodyAOffset;
    char* transformA;
    for (int i = 0; i < numSprings; i++) {
        bodyAOffset = bodyBOffset;
        transformA = transformB;
        hkEntity* entB = chain->m_entities[i + 1];
        bodyBOffset = entB->m_solverData + baseOffset;
        bodyOffsets.pushBack(bodyBOffset - baseOffset);
        transformB = entB->m_transform;

        hkVec4 posA, posB;
        typedef void (__thiscall *MatTransformFn)(hkVec4*, char*, hkVec4*);
        ((MatTransformFn)0x00b3bfa0)(&posA, transformA, &self->m_infos[i].m_pivotA);
        ((MatTransformFn)0x00b3bfa0)(&posB, transformB, &self->m_infos[i].m_pivotB);

        float dx = posA.x - posB.x;
        float dy = posA.y - posB.y;
        float dz = posA.z - posB.z;
        float dw = posA.w - posB.w;
        float len = (float)sqrt(dx * dx + dy * dy + dz * dz);
        float invLen = 1.0f / len;
        float nx = invLen * dx;
        float ny = dy * invLen;
        float nz = dz * invLen;
        float nw = invLen * dw;

        hkVec4 dir;
        if (len <= 0.0f) {
            dir = g_fallbackDir;
            len = 0.0f;
        } else {
            dir.x = nx;
            dir.y = ny;
            dir.z = nz;
            dir.w = nw;
        }

        typedef void (__cdecl *Step1Fn)(void*);
        typedef void (__cdecl *Step2Fn)(hkVec4*, void*, int, float);
        ((Step1Fn)0x00bdf530)(&params);
        ((Step2Fn)0x00be0640)(&posA, &params, outPtr, self->m_infos[i].m_springLength - len);

        outPtr += 0x30;
    }

    typedef void (__cdecl *FinalizeFn)(int, float, float, float, int*, int, int, hkBuildIn*, void**);
    ((FinalizeFn)0x00bde6a0)(numSprings, self->m_tau, self->m_damping, self->m_cfm, bodyOffsets.m_data, baseOffset, outPtr, in, out);
}
