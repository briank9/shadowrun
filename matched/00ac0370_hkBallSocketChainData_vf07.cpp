// FUNCTION: 00ac0370
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 8.6% (insn 33.7%) structure right (x87 chain xform loop, hkIntArray, 5 callees); regalloc/this-in-ebx and 76 bytes of spills differ

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkArrayUtil {
    static void _reserveMore(void* array, int sizeElem);
};

struct hkIntArray {
    int* m_data;
    int m_size;
    unsigned int m_capacityAndFlags;
    int m_storage[32];

    hkIntArray() {
        m_data = m_storage;
        m_size = 0;
        m_capacityAndFlags = 0x80000020;
    }
    __forceinline void pushBack(int v) {
        if (m_size == (int)(m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil::_reserveMore(this, 4);
        }
        m_data[m_size++] = v;
    }
    ~hkIntArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            hkThreadMemory& m = hkThreadMemory::getInstance();
            m.deallocateChunk(m_data, cap * 4, 0x15);
        }
    }
};

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct Entity {
    char pad_0[0x64];
    int solverData;       // 0x64
    char pad_68[0x48];
    float xf[16];         // 0xb0
};

struct Chain {
    char pad_0[0x14];
    Entity* fixedEntity;  // 0x14
    char pad_18[0x14];
    Entity** entities;    // 0x2c
    int numEntities;      // 0x30
};

struct BuildIn {
    int d[24];
};

struct BallInfo {
    hkVec4 pivotA;
    hkVec4 pivotB;
};

extern void __cdecl hk_00be5e70(BuildIn* in, void* out, int a, int b);
extern int __cdecl hk_00be14f0(void* out);
extern void __cdecl hk_00bdf530(BuildIn* p);
extern void __cdecl hk_00be0fa0(hkVec4* a, hkVec4* b, float f, BuildIn* p, int outPtr);
extern void __cdecl hk_00bdda70(int n, float a, float b, float c, int* offs, int base, int outPtr, BuildIn* in, void* out);

struct hkBallSocketChainData {
    char pad_0[0x18];
    BallInfo* m_infos;    // 0x18
    char pad_1c[0x8];
    float m_tau;          // 0x24
    float m_damping;      // 0x28
    float m_cfm;          // 0x2c
    float m_maxForce;     // 0x30

    void vf07(BuildIn* in, void** out);
};

static __forceinline void Xform(const float* m, const float* p, hkVec4* r) {
    float x = p[0];
    float y = p[1];
    float z = p[2];
    r->x = x * m[0] + y * m[4] + z * m[8] + m[12];
    r->y = x * m[1] + y * m[5] + z * m[9] + m[13];
    r->z = x * m[2] + y * m[6] + z * m[10] + m[14];
    r->w = 0.0f;
}

void hkBallSocketChainData::vf07(BuildIn* in, void** out)
{
    hk_00be5e70(in, out, in->d[0x13], 8);

    BuildIn params = *in;
    Chain* chain = (Chain*)in->d[0x12];
    params.d[0x12] = 0;
    params.d[0x13] = 0;

    hkIntArray offs;
    int base = in->d[0xc] - chain->fixedEntity->solverData;
    int numSprings = chain->numEntities - 1;
    int cur = chain->entities[0]->solverData + base;
    *(float*)&params.d[8] = 1.0f;
    offs.m_data[0] = cur - base;
    const float* mB = chain->entities[0]->xf;
    offs.m_size = 1;
    int outPtr = hk_00be14f0(*out);

    for (int i = 0; i < numSprings; i++) {
        const float* mA = mB;
        Entity* e = chain->entities[i + 1];
        cur = e->solverData + base;
        offs.pushBack(cur - base);
        mB = e->xf;

        hkVec4 pa, pb;
        const BallInfo* bi = &m_infos[i];
        Xform(mA, &bi->pivotA.x, &pa);
        Xform(mB, &bi->pivotB.x, &pb);
        hk_00bdf530(&params);
        hk_00be0fa0(&pa, &pb, m_maxForce, &params, outPtr);
        outPtr += 0x90;
    }

    hk_00bdda70(numSprings, m_tau, m_damping, m_cfm, offs.m_data, base, outPtr, in, out);
}
