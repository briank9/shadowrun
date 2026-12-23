// STATUS: MATCH
// DOES: [Physics] Prepares the solver rows of a powered (motorised) chain, e.g. a ragdoll: ball socket rows, motor rows and motor targets per link.
// NAME: hkPoweredChainData::buildJacobian
// COMPILER: RTM
// FLAGS: /O2 /Gy
typedef float hkReal;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_hkThreadMemoryTls;   // 0x195b754

struct hkQuad { float v[4]; };
struct __declspec(align(16)) hkVector4 {
    union { struct { hkReal x, y, z, w; }; hkQuad m_quad; };
    __forceinline hkVector4() {}
    __forceinline hkReal& operator()(int i) { return m_quad.v[i]; }
    __forceinline const hkReal& operator()(int i) const { return m_quad.v[i]; }
    __forceinline void operator=(const hkVector4& v) { (*this)(0) = v(0); (*this)(1) = v(1); (*this)(2) = v(2); (*this)(3) = v(3); }
    __forceinline void set(hkReal a, hkReal b, hkReal c, hkReal d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline void sub4(const hkVector4& a) { x -= a.x; (*this)(1) -= a(1); (*this)(2) -= a(2); (*this)(3) -= a(3); }
    __forceinline void setNeg3(const hkVector4& a) { x = -a.x; y = -a.y; z = -a.z; }
    __forceinline void setCross(const hkVector4& v1, const hkVector4& v2) {
        const hkReal nx = v1(1) * v2(2) - v1(2) * v2(1);
        const hkReal ny = v1(2) * v2(0) - v1(0) * v2(2);
        const hkReal nz = v1(0) * v2(1) - v1(1) * v2(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * a.x; y += r * a.y; z += r * a.z; w += r * a.w; }
    __forceinline void subMul4(hkReal r, const hkVector4& a) { x -= r * a.x; y -= r * a.y; z -= r * a.z; w -= r * a.w; }
    __forceinline hkReal dot4(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z + w * a.w; }
    __forceinline hkReal lengthSquared4() const { return (*this)(0) * (*this)(0) + (*this)(1) * (*this)(1) + (*this)(2) * (*this)(2) + (*this)(3) * (*this)(3); }
    __forceinline void setTransformedPos(const struct hkTransform& t, const hkVector4& v);
};
struct hkRotation;
struct hkQuaternion {
    hkVector4 m_vec;
    __forceinline void operator=(const hkQuaternion& q) { m_vec = q.m_vec; }
    void set(const hkRotation& r);                               // 0xb3d6e0
    void setMul(const hkQuaternion& a, const hkQuaternion& b);   // 0x61bff0
};
struct hkRotation {
    hkVector4 m_col0, m_col1, m_col2;
    __forceinline hkVector4& getColumn(int i) { return (&m_col0)[i]; }
    __forceinline const hkVector4& getColumn(int i) const { return (&m_col0)[i]; }
    __forceinline const hkReal& operator()(int r, int c) const { return getColumn(c)(r); }
    void set(const hkQuaternion& q);                             // 0xb42520
};
struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline const hkRotation& getRotation() const { return m_rotation; }
    __forceinline const hkVector4& getTranslation() const { return m_translation; }
};
__forceinline void hkVector4::setTransformedPos(const hkTransform& a, const hkVector4& v) {
    const hkReal v0 = v(0); const hkReal v1 = v(1); const hkReal v2 = v(2);
    x = a.getRotation()(0,0) * v0 + a.getRotation()(0,1) * v1 + a.getRotation()(0,2) * v2 + a.m_translation.x;
    y = a.getRotation()(1,0) * v0 + a.getRotation()(1,1) * v1 + a.getRotation()(1,2) * v2 + a.m_translation.y;
    z = a.getRotation()(2,0) * v0 + a.getRotation()(2,1) * v1 + a.getRotation()(2,2) * v2 + a.m_translation.z;
    w = 0.0f;
}
template <class T> __forceinline void hkSwap(T& a, T& b) { T t = a; a = b; b = t; }

struct hkThreadMemory {
    void deallocateChunk(void* p, int nbytes, int cls);          // 0xa49ce0
    static __forceinline hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
};
void hkArrayUtil_reserve(void* arr, int n, int elemSize);        // 0xa4dbe0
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
    __forceinline T* begin2() { T* p = begin(); return p; }
    __forceinline T& operator[](int i) { return *(m_data + i); }
    __forceinline const T& operator[](int i) const { return m_data[i]; }
    __forceinline void setSize(int n) {
        if (getCapacity() < n) {
            int cap2 = 2 * getCapacity();
            int newSize = (n < cap2) ? cap2 : n;
            hkArrayUtil_reserve(this, newSize, sizeof(T));
        }
        m_size = n;
    }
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
struct hkSolverResults { hkReal m_impulseApplied, m_internalSolverData;  };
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
struct hkJacobianElement { __forceinline hkVector4& getAngular(int i) { return m_angular[i]; } hkVector4 m_angular[2]; };
struct hkBallSocketJacobian { char m_data[0x90]; };
struct hkConstraintQueryOut { void* m_jacobianSchemas; };
struct hkMotorInput {
    hkReal m_virtualMass;
    const hkConstraintQueryIn* m_stepInfo;
    hkSolverResults m_lastResults;
    hkReal m_deltaTarget, m_positionError;
};
struct hkMotorOutput { hkReal m_targetPosition, m_targetVelocity, m_maxForce, m_minForce, m_tau, m_damping; };
struct hkConstraintMotor;

struct hkMotorRow { hkReal m_maxImpulse, m_minImpulse, m_targetVelocity, m_tau, m_damping; };
struct hkMotorRows { unsigned char m_isEnabled; hkMotorRow m_motors[3]; __forceinline hkMotorRow& getMotor(int j) { return m_motors[j]; } };
struct hkChainDesc {
    int m_numConstraints;
    hkReal m_f04[6];
    int* m_accumulatorOffsets;     // 0x1c
    const void* m_accumulators;    // 0x20
    hkMotorRows* m_motorRows;      // 0x24
    hkReal m_zero;                 // 0x28
    unsigned char* m_flags;        // 0x2c
    hkJacobianElement* m_jacobiansEnd;   // 0x30
};

void hkBeginConstraints(const hkConstraintQueryIn& in, hkConstraintQueryOut& out, void* results, int size);   // 0xbe5e70
hkBallSocketJacobian* hkGetBallSocketJacobians(void* schema);              // 0xbe1500
hkJacobianElement* hkGetMotorJacobians(void* schema, int n);               // 0xbe1510
void hkPrepareQuery(hkConstraintQueryIn& in);                              // 0xbdf530
void hkBallSocketBuildJacobian(const hkVector4& a, const hkVector4& b, hkReal maxVel, const hkConstraintQueryIn& in, hkBallSocketJacobian* out);   // 0xbe0fa0
void hkAngularBuildJacobian(const hkVector4& axis, const hkConstraintQueryIn& in, hkJacobianElement* jac, hkReal* massOut);   // 0xbe2df0
void hkCalcMotorData(const hkConstraintMotor* motor, const hkMotorInput* in, hkMotorOutput* out);   // 0xbefd80
void hkPoweredChainBuildJacobian(const hkChainDesc& desc, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);   // 0xbef1c0

struct hkQuatRef { const hkQuaternion* p; };
static __declspec(noinline) void estimateAngle(hkQuatRef w, const hkQuaternion& to, hkVector4& angleOut)   // 0xab4d20
{
    angleOut.setCross((*w.p).m_vec, to.m_vec);
    angleOut.addMul4(to.m_vec(3), (*w.p).m_vec);
    angleOut.subMul4((*w.p).m_vec(3), to.m_vec);
    hkReal x = angleOut(0) + angleOut(0); angleOut(0) = x;
    hkReal y = angleOut(1) + angleOut(1); angleOut(1) = y;
    hkReal z = angleOut(2) + angleOut(2); angleOut(2) = z;
    hkReal ww = angleOut(3) + angleOut(3); angleOut(3) = ww;
    if ((*w.p).m_vec.dot4(to.m_vec) < 0.0f) { angleOut(0) = -x; angleOut(1) = -y; angleOut(2) = -z; angleOut(3) = -ww; }
}

struct hkConstraintInfo {
    hkVector4 m_pivotInA, m_pivotInB;
    hkQuaternion m_aTc, m_bTc;
    hkConstraintMotor* m_motors[3];
    bool m_switchBodies;
};
struct hkPoweredChainData {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual hkSolverResults* getSolverResults(void* runtime);
    virtual void vf06();
    virtual void buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
    char pad04[0x14];
    hkArray<hkConstraintInfo> m_infos;   // 0x18
    __forceinline const hkConstraintInfo& getInfo(int i) const { return m_infos[i]; }
    hkReal m_f24[6];
    hkReal m_maxErrorDistance;           // 0x3c
};

// Returns the ball socket rows and hands back the schema buffer for the motor rows. As an inline function it makes cl
// read the schema pointer before the result is stored (ecx instead of eax).
static __forceinline hkBallSocketJacobian* beginJacobians(hkConstraintQueryOut& out, void*& schemas)
{
    hkBallSocketJacobian* ballSocket = hkGetBallSocketJacobians(out.m_jacobianSchemas);
    schemas = out.m_jacobianSchemas;
    return ballSocket;
}

// FUNCTION: 00ab5250 ?buildJacobian@hkPoweredChainData@@UAEXABUhkConstraintQueryIn@@AAUhkConstraintQueryOut@@@Z
void hkPoweredChainData::buildJacobian(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
    hkBeginConstraints(in, out, in.m_constraintRuntime, sizeof(hkSolverResults));

    hkConstraintQueryIn localIn = in;
    localIn.m_constraintInstance = 0;
    localIn.m_constraintRuntime = 0;
    hkInplaceArray<int, 32> offsets;
    hkChainInstance* instance = in.m_constraintInstance;
    const hkVelocityAccumulator* accumulators = hkAddByteOffset(in.m_bodyA.val(), -instance->m_entities[0]->m_solverData);
    int numConstraints = instance->m_chainedEntities.getSize() - 1;
    hkInplaceArray<hkMotorRows, 32> rows;
    rows.setSize(numConstraints);

    {
        hkEntity* entity = instance->m_chainedEntities[0];
        localIn.m_bodyB = hkAddByteOffset(accumulators, entity->m_solverData);
        offsets.pushBackUnchecked(hkGetByteOffset(accumulators, localIn.m_bodyB));
        localIn.m_transformB = &entity->m_transform;
    }

    localIn.m_rhsFactor = localIn.m_microStepInvDeltaTime;
    localIn.m_virtMassFactor = 1.0f;
    void* schemas;
    hkBallSocketJacobian* ballSocket = beginJacobians(out, schemas);
    hkJacobianElement* motorJac = hkGetMotorJacobians(schemas, numConstraints);

    for (int i = 0; i < numConstraints; i++)
    {
        localIn.m_bodyA = localIn.m_bodyB;
        localIn.m_transformA = localIn.m_transformB;
        hkEntity* entity = instance->m_chainedEntities[i + 1];
        localIn.m_bodyB = hkAddByteOffset(accumulators, entity->m_solverData);
        offsets.pushBack(hkGetByteOffset(accumulators, localIn.m_bodyB));
        localIn.m_transformB = &entity->m_transform;

        {
            hkVector4 posA; posA.setTransformedPos(*localIn.m_transformA.val(), m_infos[i].m_pivotInA);
            hkVector4 posB; posB.setTransformedPos(*localIn.m_transformB.val(), m_infos[i].m_pivotInB);
            hkPrepareQuery(localIn);
            hkBallSocketBuildJacobian(posA, posB, m_maxErrorDistance, localIn, ballSocket);
            ballSocket++;
        }

        hkQuaternion qA; qA.set(localIn.m_transformA.val()->getRotation());
        hkQuaternion qB; qB.set(localIn.m_transformB.val()->getRotation());

        if (m_infos[i].m_switchBodies) hkSwap(qA, qB);

        {
            hkQuaternion t; t.setMul(qB, m_infos[i].m_bTc);
            qB = t;
        }

        const hkQuaternion& target = m_infos[i].m_aTc;
        hkQuaternion* stored = (hkQuaternion*)((char*)in.m_constraintRuntime.val() + m_infos.getSize() * 6 * sizeof(hkSolverResults) + ((m_infos.getSize() + 3) & ~3)) + i;
        hkQuaternion prev; prev = *stored;
        hkReal len = prev.m_vec.lengthSquared4();
        if (len == 0.0f) prev = target;

        hkQuaternion newTarget; newTarget.setMul(qA, target);
        hkQuaternion oldTarget; oldTarget.setMul(qA, prev);
        *stored = target;

        hkVector4 delta, error;
        { hkQuatRef r = { &qB }; estimateAngle(r, newTarget, delta); }
        { hkQuatRef r = { &qB }; estimateAngle(r, oldTarget, error); }
        delta.sub4(error);

        if (m_infos[i].m_switchBodies)
        {
            delta.setNeg3(delta);
            error.setNeg3(error);
        }

        hkRotation rot; rot.set(qB);

        for (int j = 0; j < 3; j++)
        {
            hkVector4 axis(rot.getColumn(j));

            hkSolverResults* results = getSolverResults(instance->getRuntime());
            hkMotorInput motorIn;
            motorIn.m_lastResults.m_impulseApplied = 0.0f;
            motorIn.m_lastResults.m_internalSolverData = 0.0f;
            hkAngularBuildJacobian(axis, localIn, motorJac, &motorIn.m_virtualMass);
            motorIn.m_deltaTarget = delta(j);
            motorIn.m_stepInfo = &localIn;
            const hkSolverResults* __restrict last = &results[i * 6 + 3 + j];
            motorIn.m_lastResults = *last;
            motorIn.m_positionError = error(j);
            hkMotorOutput motorOut;
            hkCalcMotorData(m_infos[i].m_motors[j], &motorIn, &motorOut);
            hkMotorRow& row = rows[i].m_motors[j];
            row.m_maxImpulse = localIn.m_microStepDeltaTime * motorOut.m_maxForce;
            row.m_minImpulse = localIn.m_microStepDeltaTime.m_storage * motorOut.m_minForce;
            row.m_targetVelocity = motorOut.m_targetVelocity;
            row.m_tau = motorOut.m_tau;
            row.m_damping = motorOut.m_damping;
            motorJac->m_angular[1](3) = localIn.m_microStepInvDeltaTime * motorOut.m_targetPosition;
            motorJac++;
        }
    }

    unsigned char* flags = (unsigned char*)instance->m_action->m_runtime + m_infos.getSize() * 6 * sizeof(hkSolverResults);
    {
        for (int i = 0; i < numConstraints; i++) rows[i].m_isEnabled = flags[i];
    }

    {
        hkChainDesc desc;
        desc.m_numConstraints = numConstraints;
        desc.m_f04[0] = m_f24[0];
        desc.m_f04[1] = m_f24[1];
        desc.m_f04[2] = m_f24[2];
        desc.m_f04[3] = m_f24[3];
        desc.m_f04[4] = m_f24[4];
        desc.m_f04[5] = m_f24[5];
        desc.m_accumulatorOffsets = offsets.begin();
        desc.m_accumulators = accumulators;
        desc.m_motorRows = rows.begin();
        desc.m_zero = 0.0f;
        desc.m_flags = flags;
        desc.m_jacobiansEnd = motorJac;
        hkPoweredChainBuildJacobian(desc, in, out);
    }
}
