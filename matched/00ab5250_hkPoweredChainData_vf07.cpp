// STATUS: PARTIAL (9.3%, replaced placeholder)
// FUNCTION: 00ab5250
// FLAGS: /O2 /Ob1 /Gy /GS-

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsSlot_195b754;

struct __declspec(align(16)) hkVec4 {
    float x, y, z, w;
};

struct __declspec(align(16)) hkQuat {
    float x, y, z, w;
};

struct hkMat3 {
    hkVec4 c0, c1, c2;
};

struct hkTransform {
    hkVec4 c0, c1, c2, p;
};

struct hkBody {
    char pad00[0x64];
    int m_offset;
    char pad68[0xb0 - 0x68];
    hkTransform m_tf;
};

struct Runtime {
    char pad00[0x1c];
    unsigned char* m_data;
};

struct hkChainBodies {
    char pad00[0x14];
    hkBody* m_root;
    char pad18[0x28 - 0x18];
    Runtime* m_runtime;
    hkBody** m_bodies;
    int m_numBodies;
};

struct hkChainInFull {
    int m_raw[12];
    int m_baseOffset;
    int m_pad34[5];
    hkChainBodies* m_chain;
    unsigned char* m_data;
    int m_pad50[4];
};

struct hkConstraintAtom {
    hkVec4 m_pivotA;
    hkVec4 m_pivotB;
    hkQuat m_qA;
    hkQuat m_qB;
    int m_motors[3];
    unsigned char m_flag;
    unsigned char m_pad4d[3];
};

struct hkMotorRow {
    unsigned char m_flag;
    unsigned char m_pad01[3];
    float m_data[15];
};

struct hkMemMgr {
    void __thiscall FreeBlock(void* p, int size, int tag);
};

extern "C" void __cdecl hk_00be5e70(void*, void*, unsigned char*, int);
extern "C" int __cdecl hk_00be1500(int);
extern "C" int __cdecl hk_00be1510(int, int);
extern "C" void __cdecl hk_00bdf530(void*);
extern "C" void __cdecl hk_00be0fa0(hkVec4*, hkVec4*, float, void*, int);
extern "C" void __cdecl hk_00ab4d20(hkQuat*, hkQuat*, hkVec4*);
extern "C" void __cdecl hk_00be2df0(void*, void*, void*, void*);
extern "C" void __cdecl hk_00befd80(int, void*, void*);
extern "C" void __cdecl hk_00bef1c0(void*, void*, void*);
extern "C" void __cdecl Buffer_ReallocWithCopy(void*, int, int);
extern "C" void __cdecl Buffer_GrowDoubleCopy(void*, int);

struct MatHelper {
    void __thiscall ToQuat(hkTransform*);
    void __thiscall FromQuat(hkQuat*);
    void __thiscall QuatMul(hkQuat*, hkQuat*);
};

struct hkChainDesc {
    int m_numJoints;
    float m_f04[6];
    int* m_offsets;
    int m_baseDiff;
    hkMotorRow* m_rows;
    int m_zero;
    unsigned char* m_flagsPtr;
    int m_jacOut;
};

struct hkLocalIntArr {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;
    int m_storage[32];
    hkLocalIntArr() : m_data(m_storage), m_size(0), m_capacityAndFlags(0x80000020) {}
    ~hkLocalIntArr() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkMemMgr* m = (hkMemMgr*)TlsGetValue(g_tlsSlot_195b754);
            m->FreeBlock(m_data, (m_capacityAndFlags & 0x3fffffff) * 4, 0x15);
        }
    }
};

struct hkLocalRowArr {
    hkMotorRow* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkMotorRow m_storage[32];
    hkLocalRowArr() : m_data(m_storage), m_size(0), m_capacityAndFlags(0x80000020) {}
    ~hkLocalRowArr() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkMemMgr* m = (hkMemMgr*)TlsGetValue(g_tlsSlot_195b754);
            m->FreeBlock(m_data, (m_capacityAndFlags & 0x3fffffff) * 64, 0x15);
        }
    }
};

struct hkPoweredChainData {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual int vf05(unsigned char*);
    virtual void vf06();
    virtual void vf07(hkChainInFull* in, int* out);

    char pad04[0x14];
    hkConstraintAtom* m_atoms;
    int m_numAtoms;
    char pad20[0x24 - 0x20];
    float m_f24[6];
    float m_tau;
};

void hkPoweredChainData::vf07(hkChainInFull* in, int* out) {
    hk_00be5e70(in, out, in->m_data, 8);
    float localIn[24];
    const float* src = (const float*)in;
    for (int i = 0; i < 24; ++i) localIn[i] = src[i];

    hkLocalIntArr offsets;
    hkChainBodies* chain = in->m_chain;
    int baseDiff = in->m_baseOffset - chain->m_root->m_offset;
    int numJoints = chain->m_numBodies - 1;

    hkLocalRowArr rows;
    if (numJoints > 32) {
        int cap = numJoints < 64 ? 64 : numJoints;
        Buffer_ReallocWithCopy(&rows, cap, 64);
    }

    hkBody* b0 = chain->m_bodies[0];
    int curOff = b0->m_offset + baseDiff;
    offsets.m_data[offsets.m_size++] = curOff - baseDiff;
    localIn[6] = localIn[2];
    localIn[7] = 1.0f;
    rows.m_size = numJoints;
    hkTransform* tfB = &b0->m_tf;
    int jacA = hk_00be1500(out[0]);
    int jacB = hk_00be1510(out[0], numJoints);

    for (int i = 0; i < numJoints; ++i) {
        hkTransform* tfA = tfB;
        hkBody* bodyB = chain->m_bodies[i + 1];
        curOff = bodyB->m_offset + baseDiff;
        if (offsets.m_size == (offsets.m_capacityAndFlags & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(&offsets, 4);
        }
        offsets.m_data[offsets.m_size++] = curOff - baseDiff;
        tfB = &bodyB->m_tf;

        hkConstraintAtom& atom = m_atoms[i];
        hkVec4 pA, pB;
        float ax = atom.m_pivotA.x, ay = atom.m_pivotA.y, az = atom.m_pivotA.z;
        pA.x = ay * tfA->c1.x + ax * tfA->c0.x + az * tfA->c2.x + tfA->p.x;
        pA.y = az * tfA->c2.y + ax * tfA->c0.y + ay * tfA->c1.y + tfA->p.y;
        pA.z = az * tfA->c2.z + ay * tfA->c1.z + ax * tfA->c0.z + tfA->p.z;
        pA.w = 0.0f;

        float bx = atom.m_pivotB.x, by = atom.m_pivotB.y, bz = atom.m_pivotB.z;
        pB.x = by * tfB->c1.x + bx * tfB->c0.x + bz * tfB->c2.x + tfB->p.x;
        pB.y = bz * tfB->c2.y + bx * tfB->c0.y + by * tfB->c1.y + tfB->p.y;
        pB.z = bz * tfB->c2.z + by * tfB->c1.z + bx * tfB->c0.z + tfB->p.z;
        pB.w = 0.0f;

        hk_00bdf530(localIn);
        hk_00be0fa0(&pA, &pB, m_tau, localIn, jacA);
        jacA += 0x90;

        hkQuat qA, qB;
        ((MatHelper*)&qA)->ToQuat(tfA);
        ((MatHelper*)&qB)->ToQuat(tfB);
        if (atom.m_flag) {
            hkQuat tmp = qA;
            qA = qB;
            qB = tmp;
        }
        hkQuat qRel;
        ((MatHelper*)&qRel)->QuatMul(&qB, &atom.m_qB);
        hkQuat qTarget = qRel;

        hkQuat* stored = (hkQuat*)(in->m_data + ((i + m_numAtoms * 3) * 16 + ((m_numAtoms + 3) & ~3)));
        hkQuat qPrev = *stored;
        if (qPrev.x * qPrev.x + qPrev.y * qPrev.y + qPrev.z * qPrev.z + qPrev.w * qPrev.w == 0.0f) {
            qPrev = atom.m_qA;
        }
        hkQuat qTmp, qErr;
        ((MatHelper*)&qTmp)->QuatMul(&qA, &atom.m_qA);
        ((MatHelper*)&qErr)->QuatMul(&qTmp, &qPrev);
        *stored = atom.m_qA;

        hkVec4 eA, eB;
        hk_00ab4d20(&qTarget, &qErr, &eA);
        hk_00ab4d20(&qTarget, &qTmp, &eB);
        eA.x -= eB.x; eA.y -= eB.y; eA.z -= eB.z; eA.w -= eB.w;
        if (atom.m_flag) {
            eA.x = -eA.x; eA.y = -eA.y; eA.z = -eA.z;
            eB.x = -eB.x; eB.y = -eB.y; eB.z = -eB.z;
        }

        hkMat3 rot;
        ((MatHelper*)&rot)->FromQuat(&qB);
        hkVec4* axes = &rot.c0;
        int motorOff = 0x18 + i * 0x30;
        for (int j = 0; j < 3; ++j) {
            hkVec4 axis = axes[j];
            int motorPtr = vf05(chain->m_runtime->m_data);
            struct {
                int motorPtr;
                float* localIn;
                int m0, m1;
                float errA, errB;
            } ctx;
            ctx.motorPtr = motorPtr;
            ctx.localIn = localIn;
            ctx.m0 = 0;
            ctx.m1 = 0;
            hk_00be2df0(&axis, localIn, &jacB, &ctx);
            ctx.errA = (&eA.x)[j];
            ctx.errB = (&eB.x)[j];
            ctx.m0 = *(int*)(motorPtr + motorOff + j * 8);
            ctx.m1 = *(int*)(motorPtr + motorOff + j * 8 + 4);
            float res[6];
            hk_00befd80(atom.m_motors[j], &ctx, res);
            float* dst = rows.m_data[i].m_data + j * 5;
            dst[0] = localIn[1] * res[2];
            dst[1] = res[3] * localIn[1];
            dst[2] = res[1];
            dst[3] = res[4];
            dst[4] = res[5];
            *(float*)(jacB + 0x1c) = localIn[2] * res[0];
            jacB += 0x20;
        }
    }

    unsigned char* flagsPtr = chain->m_runtime->m_data + m_numAtoms * 0x30;
    for (int i = 0; i < numJoints; ++i) {
        rows.m_data[i].m_flag = flagsPtr[i];
    }

    hkChainDesc desc;
    desc.m_numJoints = numJoints;
    for (int i = 0; i < 6; ++i) desc.m_f04[i] = m_f24[i];
    desc.m_offsets = offsets.m_data;
    desc.m_baseDiff = baseDiff;
    desc.m_rows = rows.m_data;
    desc.m_zero = 0;
    desc.m_flagsPtr = flagsPtr;
    desc.m_jacOut = jacB;
    hk_00bef1c0(&desc, in, out);
}
