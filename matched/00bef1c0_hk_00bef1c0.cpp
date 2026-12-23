// STATUS: MATCH
// FUNCTION: 0x00bef1c0
// FLAGS: /O2 /Gy /EHs-c- /GS-
// DOES: [Physics] Writes the solver data of a chain of joints with motors (powered chain): header, body offsets, motor rows and the matrices of the system.
// Types from 00bf5d30 (solver step) and 00ab5250 (buildJacobian, the caller).
typedef float hkReal;
struct hkVector4 { hkReal x, y, z, w; };
struct hkMatrix3 { hkVector4 m_col0, m_col1, m_col2; };
struct hkMatrix6 { hkMatrix3 m_m[2][2]; };
struct hkVector8 { hkVector4 m_lin, m_ang; };
struct hk1Lin2AngJacobian { hkVector4 m_linear0, m_angular[2]; };
struct hk2AngJacobian { hkVector4 m_angular[2]; };
struct Row { hkMatrix6 m_m[5]; };
struct hkMotorRow { hkReal m_maxImpulse, m_minImpulse, m_targetVelocity, m_tau, m_damping; };
struct hkMotorRows { unsigned char m_isEnabled; hkMotorRow m_motors[3]; };
struct ChainHeader {
    unsigned char m_type, m_pad01[3];
    unsigned short m_numConstraints;                          // +0x04
    unsigned char* m_flags;                                   // +0x08
    int m_pad0c;
    int m_sizeInBytes;                                        // +0x10
    hkReal m_f14;
    hkReal m_tau, m_damping;                                  // +0x18
    // buffer behind the header: linear jacobians, angular jacobians, matrices, velocities, right hand sides, offsets, motors
    __forceinline hk1Lin2AngJacobian* getLinJacobians() { return (hk1Lin2AngJacobian*)(this + 1); }
    __forceinline hk2AngJacobian* getAngJacobians(int n) { return (hk2AngJacobian*)(getLinJacobians() + 3 * n); }
    __forceinline Row* getMatrices(int n) { return (Row*)(getAngJacobians(n) + 3 * n); }
    __forceinline hkVector8* getVelocities(int n) { return (hkVector8*)(getMatrices(n) + n); }
    __forceinline hkVector8* getRhs(int n) { return getVelocities(n) + n + 1; }
    __forceinline int* getAccumulatorOffsets(int n) { return (int*)(getRhs(n) + n); }
    __forceinline hkMotorRows* getMotors(int n) { return (hkMotorRows*)(getAccumulatorOffsets(n) + n + 1); }
    __forceinline static int getSize(int n) { return (0x20 + n * 0x534 + 0x24 + 0xf) & ~0xf; }
};
struct hkChainDesc {
    int m_numConstraints;
    hkReal m_tau, m_damping;
    hkReal m_f0c[4];
    int* m_accumulatorOffsets;     // 0x1c
    const void* m_accumulators;    // 0x20
    hkMotorRows* m_motorRows;      // 0x24
    hkReal m_zero;                 // 0x28
    unsigned char* m_flags;        // 0x2c
};
struct hkConstraintQueryIn;
struct hkConstraintQueryOut { void* m_jacobianSchemas; };
void hk_00bee170(int numConstraints, const hkReal* diag, hkMotorRows* rows, const hk1Lin2AngJacobian* linear, const hk2AngJacobian* angular,
                 const int* offsets, const void* accumulators, Row* matrices, int matricesSize);   // 0xbee170

__forceinline void initHeader(ChainHeader* h, int n, hkReal tau, hkReal damping, const int* offsets, const hkMotorRows* rows, unsigned char* flags) {
    h->m_flags = flags;
    *(hkReal*)h += 1.1920928955078125e-7f;
    h->m_tau = tau;
    h->m_damping = damping;
    h->m_sizeInBytes = ChainHeader::getSize((unsigned short)n);
    h->m_type = 0x1a;
    h->m_numConstraints = (unsigned short)n;
    int* dst = h->getAccumulatorOffsets(h->m_numConstraints);
    for (int i = 0; i < n + 1; i++) *dst++ = *offsets++;
    hkMotorRows* motors = h->getMotors(h->m_numConstraints);
    for (int i = 0; i < n; i++) *motors++ = *rows++;
}

// FUNCTION: 00bef1c0
void hkPoweredChainBuildJacobian(const hkChainDesc& desc, const hkConstraintQueryIn& in, hkConstraintQueryOut& out) {
    ChainHeader* h = (ChainHeader*)out.m_jacobianSchemas;
    int n = desc.m_numConstraints;
    initHeader(h, n, desc.m_tau, desc.m_damping, desc.m_accumulatorOffsets, desc.m_motorRows, desc.m_flags);
    h->m_f14 = desc.m_zero;
    h->m_flags = desc.m_flags;
    ChainHeader* o = (ChainHeader*)out.m_jacobianSchemas;
    hk_00bee170(desc.m_numConstraints, desc.m_f0c, desc.m_motorRows, o->getLinJacobians(), o->getAngJacobians(n),
                h->getAccumulatorOffsets(h->m_numConstraints), desc.m_accumulators, h->getMatrices(h->m_numConstraints), n * sizeof(Row));
    out.m_jacobianSchemas = (char*)out.m_jacobianSchemas + h->m_sizeInBytes;
}
