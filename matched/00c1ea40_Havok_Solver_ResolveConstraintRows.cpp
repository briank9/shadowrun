// STATUS: MATCH
// FLAGS: /O2 /Gy
// NAME: hkSimplexSolverSolve
// DOES: [Physics] Moves the character proxy through the time step, sliding it along the surfaces that it touches.
// FILLER: __declspec(noalias) on examineActiveConstraints is a codegen knob: it probably stands for the body being visible in the original source file.
// FUNCTION: 00c1ea40
// FILLER: J_ (x ? x : x) emits no code, it only fixes the x87 operand order of two products.
typedef float hkReal;
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#define HK_REAL_EPSILON 1.192092896e-07f
struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} };
struct __declspec(align(16)) hkVector4 {
    hkReal x, y, z, w;
    __forceinline hkReal& operator()(int i) { return (&x)[i]; }
    __forceinline const hkReal& operator()(int i) const { return (&x)[i]; }
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) { x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w; }
    __forceinline hkReal dot3(const hkVector4& a) const { return a.x * x + (J_(&y)[0] * a.y) + a.z * z; }
    __forceinline hkReal dot4xyz1(const hkVector4& a) const { return (a.x * x) + (a.y * y) + a.z * z + w; }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) { const hkReal s = r; x = a.x + b.x * s; y = a.y + b.y * s; z = a.z + b.z * s; w = a.w + b.w * s; }
    __forceinline void addMul4(hkReal r, const hkVector4& a) { x += r * J_(&a)->x; y += r * a.y; z += r * a.z; w += r * a.w; }
};

struct hkSurfaceConstraintInfo {
    hkVector4 m_plane;
    hkVector4 m_velocity;
    char pad_20[0x20];
};
struct hkSurfaceConstraintInteraction {
    hkBool m_touched;
    hkBool m_stopped;
    hkReal m_surfaceTime;
    hkReal m_penaltyDistance;
    int m_status;
};
struct hkSimplexSolverInput {
    hkVector4 m_position;
    hkVector4 m_velocity;
    hkVector4 m_maxSurfaceVelocity;
    hkVector4 m_upVector;
    hkReal m_deltaTime;
    hkReal m_minDeltaTime;
    hkSurfaceConstraintInfo* m_constraints;
    int m_numConstraints;
};
struct hkSimplexSolverOutput {
    hkVector4 m_position;
    hkVector4 m_velocity;
    hkReal m_deltaTime;
    hkSurfaceConstraintInteraction* m_planeInteractions;
};
struct hkSimplexSolverInfo {
    struct SupportPlane {
        int m_index;
        hkSurfaceConstraintInfo* m_constraint;
        hkSurfaceConstraintInteraction* m_interaction;
    };
    SupportPlane m_supportPlanes[4];
    int m_numSupportPlanes;
    hkReal m_currentTime;
    const hkSimplexSolverInput* m_input;
    hkSimplexSolverOutput* m_output;
};

__declspec(noalias) void examineActiveConstraints(hkSimplexSolverInfo& info);   // 0xc1e5e0

void Solver_ResolveConstraintRows(const hkSimplexSolverInput& input, hkSimplexSolverOutput& output)
{
    hkSimplexSolverInfo info;
    info.m_currentTime = 0.0f;
    hkReal remainingTime = input.m_deltaTime;
    info.m_numSupportPlanes = 0;
    info.m_input = &input;
    info.m_output = &output;

    output.m_velocity = input.m_velocity;
    output.m_position = input.m_position;

    {
        for (int i = 0; i < input.m_numConstraints; i++) {
            hkSurfaceConstraintInteraction& pi = output.m_planeInteractions[i];
            pi.m_surfaceTime = 0.0f;
            pi.m_penaltyDistance = 0.0f;
            pi.m_stopped = false;
            pi.m_touched = false;
            pi.m_status = 0;
        }
    }

    while (remainingTime >= 0.0f) {
        int hitIndex = -1;
        hkReal minDeltaTime = remainingTime;
        {
            for (int i = 0; i < input.m_numConstraints; i++) {
                if (info.m_numSupportPlanes >= 1 && info.m_supportPlanes[0].m_index == i) continue;
                if (info.m_numSupportPlanes >= 2 && info.m_supportPlanes[1].m_index == i) continue;
                if (info.m_numSupportPlanes >= 3 && info.m_supportPlanes[2].m_index == i) continue;
                if (output.m_planeInteractions[i].m_status != 0) continue;

                const hkSurfaceConstraintInfo& constraint = input.m_constraints[i];

                hkVector4 relativeVel; relativeVel.setSub4(output.m_velocity, constraint.m_velocity);
                hkReal relVel = -relativeVel.dot3(constraint.m_plane);
                if (relVel <= 0.0f) continue;

                hkVector4 newPos; newPos.setAddMul4(output.m_position, constraint.m_velocity, -info.m_currentTime);
                hkReal dist = constraint.m_plane.dot4xyz1(newPos);
                if (dist <= HK_REAL_EPSILON) dist = 0.0f;
                dist += info.m_output->m_planeInteractions[i].m_penaltyDistance;

                if (dist < relVel * minDeltaTime) {
                    minDeltaTime = dist / relVel;
                    hitIndex = i;
                }
            }
        }

        if (minDeltaTime > 0.0001f) {
            info.m_currentTime += minDeltaTime;
            remainingTime -= minDeltaTime;
            output.m_position.addMul4(minDeltaTime, output.m_velocity);
            for (int i = 0; i < info.m_numSupportPlanes; i++) {
info.m_supportPlanes[i].m_interaction->m_surfaceTime += minDeltaTime;
 info.m_supportPlanes[i].m_interaction->m_touched = true;
            }
            output.m_deltaTime = info.m_currentTime;
            if (info.m_currentTime > info.m_input->m_minDeltaTime) return;
        }

        if (hitIndex < 0) {
            output.m_deltaTime = input.m_deltaTime;
            return;
        }

        hkSimplexSolverInfo::SupportPlane& supportPlane = info.m_supportPlanes[info.m_numSupportPlanes++];
        supportPlane.m_constraint = &input.m_constraints[hitIndex];
        supportPlane.m_interaction = &output.m_planeInteractions[hitIndex];
        output.m_planeInteractions[hitIndex].m_penaltyDistance = (output.m_planeInteractions[hitIndex].m_penaltyDistance + HK_REAL_EPSILON) * 2.0f;
        supportPlane.m_index = hitIndex;

        examineActiveConstraints(info);
    }
}
