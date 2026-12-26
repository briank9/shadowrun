// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] State "climbing": changes to "in the air" when the ladder ends or the player jumps off, else works out the climbing speed.
// NAME: hkCharacterStateClimbing_update
#include <math.h>

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    __forceinline void set(float a, float b, float c, float d = 0.0f) {
        x = a; y = b; z = c; w = d;
    }
    __forceinline void operator=(const hkVector4& a) {
        x = a.x; y = a.y; z = a.z; w = a.w;
    }
    __forceinline float dot3(const hkVector4& a) const {
        return x * a.x + y * a.y + z * a.z;
    }
    __forceinline float length3() const {
        return sqrtf(dot3(*this));
    }
    __forceinline void addMul4(float s, const hkVector4& a) {
        x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w;
    }
};

struct hkStepInfo {
    float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
};

struct hkCharacterInput {
    float m_inputLR, m_inputUD;
    bool m_wantJump;
    hkVector4 m_up, m_forward;
    bool m_atLadder, m_isSupported;
    hkVector4 m_surfaceNormal, m_surfaceVelocity;
    hkStepInfo m_stepInfo;
    hkVector4 m_position, m_velocity, m_characterGravity;
};

struct hkCharacterOutput {
    hkVector4 m_velocity;
};

enum hkCharacterStateType {
    HK_CHARACTER_ON_GROUND, HK_CHARACTER_JUMPING, HK_CHARACTER_IN_AIR, HK_CHARACTER_CLIMBING
};

struct hkCharacterContext {
    void setState(hkCharacterStateType, const hkCharacterInput&, hkCharacterOutput&); // 00b65900
};

struct hkCharacterMovementUtil {
    struct hkMovementUtilInput {
        float m_gain;
        hkVector4 m_forward, m_up, m_surfaceNormal, m_currentVelocity, m_desiredVelocity;
        float m_maxVelocityDelta;
        hkVector4 m_surfaceVelocity;
    };
    static void calculateMovement(const hkMovementUtilInput&, hkVector4&); // 00b68180
};

struct hkCharacterStateClimbing {
    void vf05(hkCharacterContext&, const hkCharacterInput&, hkCharacterOutput&);
};

// FUNCTION: 00b66260
void hkCharacterStateClimbing::vf05(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output) {
    if (!input.m_atLadder) {
        context.setState(HK_CHARACTER_IN_AIR, input, output);
        return;
    }

    if (input.m_wantJump) {
        // Jump off along the surface normal, scaled by gravity.
        float speed = input.m_characterGravity.length3();
        output.m_velocity.addMul4(speed, input.m_surfaceNormal);
        context.setState(HK_CHARACTER_IN_AIR, input, output);
        return;
    }

    hkCharacterMovementUtil::hkMovementUtilInput mi;
    mi.m_gain = 1.0f;
    mi.m_forward = input.m_forward;
    mi.m_up = input.m_surfaceNormal;
    mi.m_surfaceNormal = input.m_surfaceNormal;
    mi.m_currentVelocity = input.m_velocity;
    mi.m_desiredVelocity.set((float)(input.m_inputUD * 10.0), (float)(input.m_inputLR * 10.0), -0.1f);
    mi.m_maxVelocityDelta = 100.0f;
    mi.m_surfaceVelocity = input.m_surfaceVelocity;
    hkCharacterMovementUtil::calculateMovement(mi, output.m_velocity);
}
