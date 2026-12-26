// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /MT
// DOES: [Physics] Builds the data for the solver from the wrapped constraint and notes the speeds of both bodies; a broken constraint builds nothing.
// NAME: hkBreakableConstraintData_buildJacobian
// hkpBreakableConstraintData::buildJacobian: unbroken = remember both velocities and build the wrapped constraint's
// jacobian; broken = skip the solver results and optionally remove the constraint from its world.
struct hkVel { float x, y, z, w; };
struct hkVelocityAccumulator {
    char pad0[0x10];
    hkVel m_linearVel;    // +0x10
    hkVel m_angularVel;   // +0x20
};
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };
struct hkConstraintInstance;
struct hkWorld { hkBool removeConstraint(hkConstraintInstance* c); };   // 0xaa9d80
struct hkSimulationIsland { char pad0[8]; hkWorld* m_world; };
struct hkConstraintInstance { char pad0[0x14]; hkSimulationIsland* m_owner; };
struct hkConstraintQueryIn {
    char pad0[0x30];
    const hkVelocityAccumulator* m_bodyA;   // +0x30
    const hkVelocityAccumulator* m_bodyB;   // +0x34
    char pad38[0x10];
    hkConstraintInstance* m_constraintInstance;   // +0x48
    char* m_constraintRuntime;                    // +0x4c
};
struct hkConstraintQueryOut;
struct hkConstraintAtom { short m_type; };
struct ConstraintInfo {
    int m_info[4];
    hkConstraintAtom* m_atoms;   // +0x10
    int m_sizeOfAllAtoms;        // +0x14
};
struct hkConstraintData {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void getConstraintInfo(ConstraintInfo& info) const;   // +0x28
};
void hk_00be5e70(const hkConstraintQueryIn& in, hkConstraintQueryOut& out, int a, int numResults);
void hk_00be6010(const hkConstraintAtom* atoms, int size, const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
void hk_00bf06c0(const hkConstraintAtom* atoms, const hkConstraintQueryIn& in, hkBool flag, hkConstraintQueryOut& out);

struct Runtime { char m_isBroken; char pad[3]; float m_vel[12]; };

struct hkBreakableConstraintData {
    char pad0[0x18];
    hkConstraintData* m_constraintData;   // +0x18
    unsigned short m_childRuntimeSize;    // +0x1c
    char pad1e[6];
    char m_removeWhenBroken;              // +0x24
    void vf07(const hkConstraintQueryIn& in, hkConstraintQueryOut& out);
};

// FUNCTION: 00abf720
void hkBreakableConstraintData::vf07(const hkConstraintQueryIn& in, hkConstraintQueryOut& out)
{
    Runtime* rt = (Runtime*)(in.m_constraintRuntime + m_childRuntimeSize);
    if (rt->m_isBroken == 0) {
        const hkVelocityAccumulator* a = in.m_bodyA;
        const hkVelocityAccumulator* b = in.m_bodyB;
        float* v = rt->m_vel;
        v[0] = a->m_linearVel.x; v[1] = a->m_linearVel.y; v[2] = a->m_linearVel.z;
        v[3] = b->m_linearVel.x; v[4] = b->m_linearVel.y; v[5] = b->m_linearVel.z;
        v[6] = a->m_angularVel.x; v[7] = a->m_angularVel.y; v[8] = a->m_angularVel.z;
        v[9] = b->m_angularVel.x; v[10] = b->m_angularVel.y; v[11] = b->m_angularVel.z;
        ConstraintInfo info;
        m_constraintData->getConstraintInfo(info);
        if (info.m_atoms->m_type == 0x16) {
            hkBool addContact(true);
            hk_00bf06c0(info.m_atoms, in, addContact, out);
        } else {
            hk_00be6010(info.m_atoms, info.m_sizeOfAllAtoms, in, out);
        }
    } else {
        hk_00be5e70(in, out, 0, 8);
        if (m_removeWhenBroken) {
            hkConstraintInstance* c = in.m_constraintInstance;
            c->m_owner->m_world->removeConstraint(c);
        }
    }
}
