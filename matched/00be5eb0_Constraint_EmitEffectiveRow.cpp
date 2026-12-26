// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Builds the solver row for a motor that moves a body along an axis to a target, or skips a result value when it is off.
// NAME: hkSolver_BuildLinMotorAtom
typedef float hkReal;

struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline hkReal dot3(const hkVector4& b) const {
        return x * b.x + y * b.y + z * b.z;
    }
};
struct hkRotation { hkVector4 col[3]; };
struct hkTransform { hkRotation rot; hkVector4 trans; };

struct hkpSolverResults {
    hkReal m_impulseApplied;
    hkReal m_internalSolverData;
    hkpSolverResults() { m_impulseApplied = 0.0f; m_internalSolverData = 0.0f; }
};

struct hkpConstraintQueryIn {
    char pad_0[0x4c];
    void* m_constraintRuntime;
};
struct hkpJacobianSchema;
struct hkpConstraintQueryOut {
    hkpJacobianSchema* m_jacobianSchemas;
};
struct hkpConstraintMotor;

struct hkpConstraintMotorInput {
    int m_jac;
    const hkpConstraintQueryIn* m_stepInfo;
    hkpSolverResults m_lastResults;
    hkReal m_deltaTarget;
    hkReal m_positionError;
};
struct hkpConstraintMotorOutput {
    int d[6];
};

struct hkpLinMotorConstraintAtom {
    unsigned short m_type;
    bool m_isEnabled;
    unsigned char m_motorAxis;
    short m_initializedOffset;
    short m_previousTargetPositionOffset;
    hkReal m_targetPosition;
    hkpConstraintMotor* m_motor;
};

void hk1dLinearBilateralBuild(const hkVector4& axis, const hkVector4& pivot, const hkpConstraintQueryIn& in,
                              hkpJacobianSchema* schema, hkpConstraintMotorInput* mi);
void hkCalcMotorData(hkpConstraintMotor* motor, hkpConstraintMotorInput* mi, hkpConstraintMotorOutput* mo);
void hk1dLinearMotorBuild(hkpConstraintMotorOutput* mo, const hkpConstraintQueryIn& in, hkpJacobianSchema* schema,
                          hkpConstraintQueryOut& out);

// FUNCTION: 00be5eb0
static __declspec(noinline) void LinMotorBuildJacobian(const hkpLinMotorConstraintAtom* atom, const hkpConstraintQueryIn& in,
                                                       const hkTransform& baseA, const hkTransform& baseB,
                                                       hkpConstraintQueryOut& out)
{
    bool& motorInitialized = *(bool*)((char*)in.m_constraintRuntime + atom->m_initializedOffset);
    hkReal& previousTargetPosition = *(hkReal*)((char*)in.m_constraintRuntime + atom->m_previousTargetPositionOffset);

    hkpConstraintMotor* motor;
    if (atom->m_isEnabled && (motor = atom->m_motor) != 0)
    {
        if (!motorInitialized)
        {
            previousTargetPosition = atom->m_targetPosition;
        }
        hkpJacobianSchema* schema = out.m_jacobianSchemas;
        const hkVector4& axis = baseB.rot.col[atom->m_motorAxis];

        hkpConstraintMotorInput motorIn;
        hk1dLinearBilateralBuild(axis, baseA.trans, in, schema, &motorIn);

        hkVector4 diff;
        diff.setSub4(baseA.trans, baseB.trans);

        motorIn.m_stepInfo = &in;
        motorIn.m_lastResults = *(hkpSolverResults*)in.m_constraintRuntime;
        motorIn.m_deltaTarget = atom->m_targetPosition - previousTargetPosition;
        motorIn.m_positionError = previousTargetPosition - baseB.rot.col[atom->m_motorAxis].dot3(diff);

        hkpConstraintMotorOutput motorOut;
        hkCalcMotorData(motor, &motorIn, &motorOut);
        hk1dLinearMotorBuild(&motorOut, in, schema, out);

        if (previousTargetPosition != atom->m_targetPosition || !motorInitialized)
        {
            previousTargetPosition = atom->m_targetPosition;
            motorInitialized = true;
        }
    }
    else
    {
        char* s = (char*)out.m_jacobianSchemas;
        s[4] = 1;
        *(hkReal*)s = *(hkReal*)s + 1.1920928955078125e-07;
        s[0] = 3;
        out.m_jacobianSchemas = (hkpJacobianSchema*)(s + 0x10);
    }
}

void Caller(const hkpLinMotorConstraintAtom* atom, const hkpConstraintQueryIn& in,
            const hkTransform& a, const hkTransform& b, hkpConstraintQueryOut& out)
{
    LinMotorBuildJacobian(atom, in, a, b, out);
    LinMotorBuildJacobian(atom + 1, in, a, b, out);
}
