// FUNCTION: 00b43cb0
// NAME: hkRagdollInstance::vf02
// SIZE: 720
// COMPILER: RTM
// FLAGS: /O2 /Gy

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;

struct hkThreadMemory {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void* allocate(int nbytes);
    char pad0[0x1c];
    char* m_top;
    char pad1[8];
    char* m_end;
};

struct hkArrayInt {
    int* m_data;
    int m_size;
    int m_cap;
};

extern void hkArray_grow(hkArrayInt* arr, int cap, int elemSize);
extern int hk_00abdb90(int a, int b);

struct RigidBody {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual int getTransform();
};

struct Skeleton {
    int pad0;
    short* m_parentIndices;
};

struct hkRagdollInstance {
    char pad0[0x08];
    RigidBody** m_rigidBodies;
    int m_numRigidBodies;
    char pad1[0x08];
    int m_numConstraints;
    char pad2[0x04];
    Skeleton* m_skeleton;
    int vf02();
};

int hkRagdollInstance::vf02() {
    int nB = m_numRigidBodies;
    int nC = m_numConstraints;
    hkArrayInt arrA = { 0, 0, (int)0x80000000 };
    hkThreadMemory* mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754);
    int bytesA = (nB * 4 + 0x10) & ~0x0f;
    char* pA = mem->m_top;
    if (pA + bytesA > mem->m_end) {
        pA = (char*)mem->allocate(bytesA);
    } else {
        mem->m_top = pA + bytesA;
    }
    arrA.m_data = (int*)pA;
    arrA.m_size = nB;
    arrA.m_cap = nB | 0x80000000;

    hkArrayInt arrB = { 0, 0, (int)0x80000000 };
    mem = (hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754);
    int bytesB = (nC * 4 + 0x10) & ~0x0f;
    char* pB = mem->m_top;
    if (pB + bytesB > mem->m_end) {
        pB = (char*)mem->allocate(bytesB);
    } else {
        mem->m_top = pB + bytesB;
    }
    arrB.m_data = (int*)pB;
    arrB.m_size = nC;
    arrB.m_cap = nC | 0x80000000;

    for (int i = 0; i < nB; i++) {
        arrA.m_data[i] = m_rigidBodies[i]->getTransform();
    }
    for (int i = 0; i < nC; i++) {
        arrB.m_data[i] = hk_00abdb90(arrA.m_data[i + 1], arrA.m_data[m_skeleton->m_parentIndices[i + 1]]);
    }
    return arrB.m_size;
}
