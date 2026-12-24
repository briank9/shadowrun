// FUNCTION: 00ac0370
template<class T> __forceinline T J_(T x) { return x ? x : x; }
template<class T> __forceinline T& PIN_(T& x) { T& q = x; return q; }
// FLAGS: /O2 /Gy /GS- /EHs-c-
// STATUS: 77.3% improved from 51.1% by knobs (pin m_constraintRuntime, J_ jacobianSchemas); rewrite in Havok buildJacobian form (query-in copy with bodyA/B + transformA/B rolled per link); left: first setTransformedPos x term uses fld [t00] + fxch instead of fmul [t00] (+6 bytes shift), dtor sign test jl vs js
// DOES: [Physics] Builds the solver jacobians for a ball-and-socket constraint chain, one link per pair of chained bodies.

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};

struct hkArrayUtil {
    static void _reserveMore(void* array, int sizeElem);
};

struct hkInplaceIntArray {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;
    int m_storage[32];

    __forceinline hkInplaceIntArray() {
        m_data = m_storage;
        m_size = 0;
        m_capacityAndFlags = 0x80000020;
    }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline void pushBackUnchecked(int v) { m_data[m_size++] = v; }
    __forceinline void pushBack(int v) {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil::_reserveMore(this, 4);
        }
        m_data[m_size++] = v;
    }
    __forceinline ~hkInplaceIntArray() {
        if (m_capacityAndFlags >= 0) {
            hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(int), 0x15);
        }
    }
};

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline float& operator()(int i) { return (&x)[i]; }
    __forceinline const float& operator()(int i) const { return (&x)[i]; }
    __forceinline void setTransformedPos(const struct hkTransform& t, const hkVector4& v);
};
struct hkTransform {
    hkVector4 m_col[4];
    __forceinline const float& operator()(int r, int c) const { return m_col[c](r); }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& t, const hkVector4& v)
{
    float v0 = v(0);
    float v1 = v(1);
    float v2 = v(2);
    hkVector4& d = *this;
    d(0) = t(0,0)*v0 + t(0,1)*v1 + t(0,2)*v2 + t(0,3);
    d(1) = t(1,0)*v0 + t(1,1)*v1 + t(1,2)*v2 + t(1,3);
    d(2) = t(2,0)*v0 + t(2,1)*v1 + t(2,2)*v2 + t(2,3);
    d(3) = 0;
}

struct hkEntity {
    char pad_0[0x64];
    int m_solverData;        // 0x64
    char pad_68[0x48];
    hkTransform m_transform; // 0xb0
};

struct hkConstraintChainInstance {
    char pad_0[0x14];
    hkEntity* m_entityA;     // 0x14
    char pad_18[0x14];
    hkEntity** m_chainedEntities;  // 0x2c
    int m_numChainedEntities;      // 0x30
};

struct hkConstraintQueryOut {
    void* m_jacobianSchemas;
};

struct hkPadSpuReal { float m_storage; };
struct hkConstraintQueryIn {
    int d0;
    hkPadSpuReal m_substepDeltaTime;       // 0x04
    int d2, d3, d4, d5, d6;
    hkPadSpuReal m_microStepDeltaTime;     // 0x1c
    float m_virtMassFactor;         // 0x20
    int d9, d10, d11;
    int m_bodyA;                    // 0x30
    int m_bodyB;                    // 0x34
    const hkTransform* m_transformA; // 0x38
    const hkTransform* m_transformB; // 0x3c
    int d16, d17;
    hkConstraintChainInstance* m_constraintInstance; // 0x48
    void* m_constraintRuntime;      // 0x4c
    int d20, d21, d22, d23;
};

extern void __cdecl hkBeginConstraints(const hkConstraintQueryIn& in, hkConstraintQueryOut& out, void* runtime, int stride); // 0xbe5e70
extern void* __cdecl hkGetJacobian(void* schemas);   // 0xbe14f0
extern void __cdecl hkLoadVelocityAccumulators(const hkConstraintQueryIn& in);  // 0xbdf530
extern void __cdecl hkStabilizedBallSocketBuildJacobian(const hkVector4& a, const hkVector4& b, float maxForce, const hkConstraintQueryIn& in, void* jac); // 0xbe0fa0
extern void __cdecl hkChainBuildJacobian(int n, float tau, float damping, float cfm, const int* offsets, int base, void* jac, const hkConstraintQueryIn& in, hkConstraintQueryOut& out); // 0xbdda70

struct ConstraintInfo {
    hkVector4 m_pivotInA;
    hkVector4 m_pivotInB;
};

struct hkBallSocketChainData {
    char pad_0[0x18];
    ConstraintInfo* m_infos;    // 0x18
    char pad_1c[0x8];
    float m_tau;          // 0x24
    float m_damping;      // 0x28
    float m_cfm;          // 0x2c
    float m_maxErrorDistance;     // 0x30

    void vf07(const hkConstraintQueryIn& inNotValid, hkConstraintQueryOut& out);
};

void hkBallSocketChainData::vf07(const hkConstraintQueryIn& inNotValid, hkConstraintQueryOut& out)
{
    hkBeginConstraints(inNotValid, out, inNotValid.m_constraintRuntime, 8);

    hkConstraintQueryIn in = inNotValid;
    in.m_constraintInstance = 0;
    PIN_(in.m_constraintRuntime) = 0;

    hkInplaceIntArray accumulators;

    hkConstraintChainInstance* instance = inNotValid.m_constraintInstance;
    int base = inNotValid.m_bodyA - instance->m_entityA->m_solverData;
    int numConstraints = instance->m_numChainedEntities - 1;

    {
        hkEntity* e = instance->m_chainedEntities[0];
        in.m_bodyB = e->m_solverData + base;
        accumulators.pushBackUnchecked(in.m_bodyB - base);
        in.m_transformB = &e->m_transform;
    }
    in.m_microStepDeltaTime = in.m_substepDeltaTime;
    in.m_virtMassFactor = 1.0f;

    void* jac = hkGetJacobian(J_(out.m_jacobianSchemas));

    for (int i = 0; i < numConstraints; i++) {
        in.m_transformA = in.m_transformB;
        in.m_bodyA = in.m_bodyB;
        hkEntity* e = instance->m_chainedEntities[i + 1];
        in.m_bodyB = e->m_solverData + base;
        accumulators.pushBack(in.m_bodyB - base);
        in.m_transformB = &e->m_transform;

        hkVector4 pivotAws; pivotAws.setTransformedPos(*in.m_transformA, m_infos[i].m_pivotInA);
        hkVector4 pivotBws; pivotBws.setTransformedPos(*in.m_transformB, m_infos[i].m_pivotInB);

        hkLoadVelocityAccumulators(in);
        hkStabilizedBallSocketBuildJacobian(pivotAws, pivotBws, m_maxErrorDistance, in, jac);
        jac = (char*)jac + 0x90;
    }

    hkChainBuildJacobian(numConstraints, m_tau, m_damping, m_cfm, accumulators.m_data, base, jac, inNotValid, out);
}
