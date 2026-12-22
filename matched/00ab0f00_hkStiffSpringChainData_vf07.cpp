// STATUS: MATCH
// COMPILER: RTM
// FLAGS: /O2 /Gy
// DOES: [Physics] Prepares the solver rows of a chain of stiff springs.
// NAME: hkStiffSpringChainData::buildJacobian
#include <math.h>
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754

struct hkTransform;
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkVector4() {}
    __forceinline hkVector4& operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal lengthSquared3() const { const hkReal a = x, b = y, c = z; return a * a + b * b + c * c; }
    __forceinline hkReal length3() const { return sqrtf(lengthSquared3()); }
    __forceinline void mul4(hkReal s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline hkReal normalizeWithLength3() { hkReal len = length3(); mul4(1.0f / len); return len; }
    void setTransformedPos(const hkTransform& t, const hkVector4& v);   // 0xb3bfa0
};
extern const hkVector4 hkQuadReal1000;   // 0x1164200
struct hkRotation { hkVector4 m_col0, m_col1, m_col2; };
struct hkTransform { hkRotation m_rotation; hkVector4 m_translation; };
struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);          // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserveMore(void* arr, int elemSize);           // 0xa4dc60
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline hkArray(T* p, int s, int c) : m_data(p), m_size(s), m_capacityAndFlags(c | 0x80000000) {}
    __forceinline ~hkArray() {
        if ((m_capacityAndFlags & 0x80000000) == 0) {
            hkThreadMemory::getInstance().deallocateChunk(m_data, getCapacity() * sizeof(T), 0x15);
        }
    }
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T* begin() { return m_data; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void pushBackUnchecked(const T& e) { m_data[m_size++] = e; }
    __forceinline void pushBack(const T& e) {
        if (m_size == getCapacity()) hkArrayUtil_reserveMore(this, sizeof(T));
        m_data[m_size++] = e;
    }
};
template <class T, int N> struct hkInplaceArray : public hkArray<T> {
    T m_storage[N];
    __forceinline hkInplaceArray() : hkArray<T>(m_storage, 0, N) {}
};
template <class T> __forceinline T* hkAddByteOffset(T* p, int o) { return (T*)((char*)p + o); }
__forceinline int hkGetByteOffset(const void* base, const void* p) { return int((const char*)p - (const char*)base); }

struct hkVelocityAccumulator;
struct hkSolverResults { hkReal m_impulseApplied, m_internalSolverData; };
struct hkEntity {
    __forceinline const hkTransform& getTransform() const { return m_transform; }
    char pad00[0x64];
    int m_solverData;              // 0x64
    char pad68[0xb0 - 0x68];
    hkTransform m_transform;       // 0xb0
};
struct hkChainAction { char pad00[0x1c]; void* m_runtime; __forceinline void* getRt() const { return m_runtime; } };
struct hkChainInstance {
    char pad00[0x14];
    hkEntity* m_entities[2];       // 0x14
    char pad1c[0xc];
    hkChainAction* m_action;       // 0x28
    __forceinline hkChainAction* getAction() const { return m_action; }
    __forceinline void* getRuntime() const { return m_action->m_runtime; }
    hkArray<hkEntity*> m_chainedEntities;   // 0x2c
};
template <class T> struct hkPadSpu {
    T m_storage;
    __forceinline void operator=(const T& v) { m_storage = v; }
    __forceinline operator T() const { return m_storage; }
    __forceinline T val() const { return m_storage; }
};
struct hkConstraintQueryIn {
    hkPadSpu<hkReal> m_subStepDeltaTime;     // 0x00
    hkPadSpu<hkReal> m_microStepDeltaTime;   // 0x04
    hkPadSpu<hkReal> m_microStepInvDeltaTime;   // 0x08
    int m_pad0c[4];
    hkPadSpu<hkReal> m_rhsFactor;            // 0x1c
    hkPadSpu<hkReal> m_virtMassFactor;       // 0x20
    int m_pad24[3];
    hkPadSpu<const hkVelocityAccumulator*> m_bodyA;   // 0x30
    hkPadSpu<const hkVelocityAccumulator*> m_bodyB;   // 0x34
    hkPadSpu<const hkTransform*> m_transformA;   // 0x38
    hkPadSpu<const hkTransform*> m_transformB;        // 0x3c
    int m_pad40[2];
    hkChainInstance* m_constraintInstance;  // 0x48
    hkPadSpu<void*> m_constraintRuntime;     // 0x4c
    int m_pad50[4];
};
struct hk1dLinearBilateralConstraintInfo { hkVector4 m_pivotA, m_pivotB, m_constrainedDofW; };
struct hk1dJacobian { char m_data[0x30]; };
struct hkConstraintQueryOut { void* m_jacobianSchemas; __forceinline void* getSchemas() const { return m_jacobianSchemas; } };

void hkBeginConstraints(const hkConstraintQueryIn& in, hkConstraintQueryOut& out, void* results, int size);   // 0xbe5e70
hk1dJacobian* hkGetStiffSpringJacobians(void* schema);                      // 0xbe14e0
void hkPrepareQuery(hkConstraintQueryIn& in);                               // 0xbdf530
void hk1dBilateralBuildJacobianWithCustomRhs(const hk1dLinearBilateralConstraintInfo& info, const hkConstraintQueryIn& in, hk1dJacobian* jac, hkReal rhs);   // 0xbe0640
void hkStiffSpringChainBuildJacobian(int numConstraints, hkReal tau, hkReal damping, hkReal cfm, const int* accumulatorOffsets,
    const hkVelocityAccumulator* accumulators, hk1dJacobian* jacobiansEnd, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0xbde6a0

struct hkStiffSpringChainData {
    struct ConstraintInfo { hkVector4 m_pivotInA, m_pivotInB; hkReal m_springLength; };
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04(); virtual void vf05(); virtual void vf06();
    virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
    char pad04[0x14];
    hkArray<ConstraintInfo> m_infos;     // 0x18
    hkReal m_tau, m_damping, m_cfm;      // 0x24
};

// FUNCTION: 00ab0f00 ?buildJacobian@hkStiffSpringChainData@@UAEXABUhkConstraintQueryIn@@AAUhkConstraintQueryOut@@@Z
void hkStiffSpringChainData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
    hkBeginConstraints(in, out, in.m_constraintRuntime, sizeof(hkSolverResults));

    hkConstraintQueryIn localIn = in;
    localIn.m_constraintInstance = 0;
    localIn.m_constraintRuntime = 0;
    hkInplaceArray<int, 32> offsets;
    hkChainInstance* instance = in.m_constraintInstance;
    const hkVelocityAccumulator* accumulators = hkAddByteOffset(in.m_bodyA.val(), -instance->m_entities[0]->m_solverData);
    int numConstraints = instance->m_chainedEntities.getSize() - 1;

    {
        hkEntity* entity = instance->m_chainedEntities[0];
        localIn.m_bodyB = hkAddByteOffset(accumulators, entity->m_solverData);
        offsets.pushBackUnchecked(hkGetByteOffset(accumulators, localIn.m_bodyB));
        localIn.m_transformB = &entity->m_transform;
    }

    localIn.m_rhsFactor = localIn.m_microStepInvDeltaTime;
    localIn.m_virtMassFactor = 1.0f;
    hk1dJacobian* jacobians = hkGetStiffSpringJacobians(out.getSchemas());

    for (int i = 0; i < numConstraints; i++)
    {
        localIn.m_bodyA = localIn.m_bodyB;
        localIn.m_transformA = localIn.m_transformB;
        hkEntity* entity = instance->m_chainedEntities[i + 1];
        localIn.m_bodyB = hkAddByteOffset(accumulators, entity->m_solverData);
        offsets.pushBack(hkGetByteOffset(accumulators, localIn.m_bodyB));
        localIn.m_transformB = &entity->m_transform;

        hk1dLinearBilateralConstraintInfo info;
        info.m_pivotA.setTransformedPos(*localIn.m_transformA.val(), m_infos[i].m_pivotInA);
        info.m_pivotB.setTransformedPos(*localIn.m_transformB.val(), m_infos[i].m_pivotInB);

        hkVector4 dir;
        dir.setSub4(info.m_pivotA, info.m_pivotB);
        hkReal length = dir.normalizeWithLength3();
        if (length > 0.0f) {
            info.m_constrainedDofW = dir;
        } else {
            info.m_constrainedDofW = hkQuadReal1000;
            length = 0.0f;
        }

        hkPrepareQuery(localIn);
        hk1dBilateralBuildJacobianWithCustomRhs(info, localIn, jacobians, m_infos[i].m_springLength - length);
        jacobians++;
    }

    hkStiffSpringChainBuildJacobian(numConstraints, m_tau, m_damping, m_cfm, offsets.begin(), accumulators, jacobians, in, out);
}
