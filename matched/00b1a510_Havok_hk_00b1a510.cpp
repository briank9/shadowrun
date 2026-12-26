// STATUS: MATCH
// FILLER: J_ (x ? x : x) in mul4 and on the index of the swapped entry makes no code, it only orders operands.
// FUNCTION: 00b1a510
// NAME: Havok::hk_00b1a510
// SIZE: 956
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] For handling a hit within the step: moves the bodies as a trial, collects the constraints that are broken by it and adds the bodies they hold.
// Time-of-impact solver: collects the constraints violated by the current motion and the entities they activate.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls_0195b754;
typedef float hkReal;
typedef unsigned char hkUint8;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
typedef unsigned short hkUint16;

struct hkThreadMemory {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void* onStackOverflow(int nbytes);
    virtual void onStackUnderflow(void* p);
    char pad_4[0x1c];
    char* m_stackCurrent;   // 0x20
    char pad_24[4];
    char* m_stackBase;      // 0x28
    char* m_stackEnd;       // 0x2c
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls_0195b754); }
    __forceinline void* allocateStack(int nbytesin) {
        int nbytes = (nbytesin + 16) & ~15;
        char* current = m_stackCurrent;
        char* next = current + nbytes;
        if (next <= m_stackEnd) {
            m_stackCurrent = next;
            return current;
        }
        return onStackOverflow(nbytes);
    }
    __forceinline void deallocateStack(void* p) {
        m_stackCurrent = (char*)p;
        if (p == m_stackBase) onStackUnderflow(p);
    }
};
template <typename T> __forceinline T* hkAllocateStack(int n) { return (T*)hkThreadMemory::getInstance().allocateStack(n * sizeof(T)); }
template <typename T> __forceinline void hkDeallocateStack(T* p) { hkThreadMemory::getInstance().deallocateStack(p); }

struct hkArrayUtil { static void _reserveMore(void* array, int sizeElem); };   // 0xa4dc60
template <class T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;
    __forceinline int getSize() const { return m_size; }
    __forceinline int getCapacity() const { return m_capacityAndFlags & 0x3fffffff; }
    __forceinline T& operator[](int i) { return m_data[i]; }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void pushBack(const T& t) {
        if (m_size == getCapacity())
            hkArrayUtil::_reserveMore(this, sizeof(T));
        m_data[m_size] = t;
        m_size++;
    }
};
namespace hkAlgorithm {
    template <class T> __forceinline void swap(T& x, T& y) { T t = x; x = y; y = t; }
}

struct hkVector4 {
    hkReal x, y, z, w;
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline void mul4(hkReal r) { x = r * J_(&x)[0]; y *= r; z = r * J_(&x)[2]; w *= r; }
    __forceinline void setMul4(hkReal r, const hkVector4& a) { x = r * a.x; y = r * a.y; z = r * a.z; w = r * a.w; }
};
struct hkVelocityAccumulator {
    int m_0[4];
    hkVector4 m_linearVel;     // 0x10
    hkVector4 m_angularVel;    // 0x20
};
struct hkEntity {
    char pad_0[0x64];
    int m_solverData;           // 0x64
    hkUint16 m_storageIndex;    // 0x68
    char pad_6a[0x86];
    hkVector4 m_centerOfMass0;  // 0xf0
    hkVector4 m_centerOfMass1;  // 0x100 (w = inverse delta time)
    char pad_110[0x30];
    hkVector4 m_deltaAngle;     // 0x140
};
struct hkConstraintInternal { int m_0; hkEntity* m_entities[2]; };
struct hkConstraintInstance {
    char pad_0[0x1c];
    hkUint8 m_priority;                // 0x1c
    char pad_1d[0xb];
    hkConstraintInternal* m_internal;  // 0x28
};
struct hkConstraintSchemaInfo {
    hkConstraintInstance* m_constraint;
    const void* m_schema;
    hkReal m_allowedPenetration;
};
struct hkSolverStepInfo { int m_0[2]; hkReal m_scale; };
struct hkSolverInfo {
    const hkSolverStepInfo* m_stepInfo;   // 0x00
    const void* m_jacobians;              // 0x04
    int m_8;
    char* m_accumulators;                 // 0x0c
};
struct hkViolationTable;
int hkSolveApplyGravityByOwn(const void* a, const void* schema, void* accumulators, int max, hkReal* out);   // 0xc1cf20
int findLargest(hkReal scale, const hkConstraintSchemaInfo& e, const hkReal* vals, int count, const hkViolationTable& tbl); // 0xb19700

void hk_00b1a510(hkSolverInfo& solver, const hkViolationTable& table, hkArray<hkConstraintSchemaInfo>& constraints,
    int& numActive, int priority, hkArray<hkUint8>& status, const hkArray<hkEntity*>& entities, hkArray<hkEntity*>& activated)
{
    hkVector4* saved = hkAllocateStack<hkVector4>(entities.getSize() * 2);
    {
        hkVector4* s = saved;
        for (int i = 0; i < entities.getSize(); i++) {
            const hkEntity* e = entities[i];
            hkVelocityAccumulator& acc = *(hkVelocityAccumulator*)(solver.m_accumulators + e->m_solverData);
            *s++ = acc.m_linearVel;
            *s++ = acc.m_angularVel;
            acc.m_linearVel.setSub4(e->m_centerOfMass1, e->m_centerOfMass0);
            acc.m_linearVel.mul4(e->m_centerOfMass1.w);
            acc.m_angularVel.setMul4(e->m_centerOfMass1.w, e->m_deltaAngle);
        }
    }
    for (int i = numActive; i < constraints.getSize(); i++) {
        hkConstraintSchemaInfo& info = constraints[i];
        if (priority > info.m_constraint->m_priority)
            continue;
        hkEntity** ents = info.m_constraint->m_internal->m_entities;
        hkEntity* other = ents[status[ents[0]->m_storageIndex] == 8];
        if (status[other->m_storageIndex] == 4) {
            { hkConstraintSchemaInfo& a = constraints[numActive++]; hkConstraintSchemaInfo& b = *(hkConstraintSchemaInfo*)((int)constraints.m_data + J_(i * 12)); hkConstraintSchemaInfo t = a; a = b; b = t; } // FILLER: see the header
        } else {
            hkReal results[256];
            int num = hkSolveApplyGravityByOwn(solver.m_jacobians, info.m_schema, solver.m_accumulators, 256, results);
            if (findLargest(solver.m_stepInfo->m_scale, info, results, num, table) != -1) {
                status[other->m_storageIndex] = 4;
                activated.pushBack(other);
                { hkConstraintSchemaInfo& a = constraints[numActive++]; hkConstraintSchemaInfo& b = *(hkConstraintSchemaInfo*)((int)constraints.m_data + J_(i * 12)); hkConstraintSchemaInfo t = a; a = b; b = t; } // FILLER: see the header
            }
        }
    }
    {
        hkVector4* s = saved;
        for (int i = 0; i < entities.getSize(); i++) {
            hkVelocityAccumulator& acc = *(hkVelocityAccumulator*)(solver.m_accumulators + entities[i]->m_solverData);
            acc.m_linearVel = *s++;
            acc.m_angularVel = *s++;
        }
    }
    hkDeallocateStack(saved);
}
