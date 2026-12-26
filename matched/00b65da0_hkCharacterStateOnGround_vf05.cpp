// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] State "on the ground": changes to jumping, climbing or falling when needed, else works out the walking speed along the ground.
// NAME: hkCharacterStateOnGround_update
#include <math.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    __forceinline void set(float a, float b, float c, float d) {
        x = a; y = b; z = c; w = d;
    }
    __forceinline void operator=(const hkVector4& a) {
        x = a.x; y = a.y; z = a.z; w = a.w;
    }
    __forceinline float dot3(const hkVector4& a) const {
        return x * a.x + y * a.y + z * a.z;
    }
    __forceinline void add4(const hkVector4& a) {
        x += a.x; y += a.y; z += a.z; w += a.w;
    }
    __forceinline void sub4(const hkVector4& a) {
        x -= a.x; y -= a.y; z -= a.z; w -= a.w;
    }
    __forceinline void subMul4(float s, const hkVector4& a) {
        x -= s * a.x; y -= s * a.y; z -= s * a.z; w -= s * a.w;
    }
    __forceinline void addMul4(float s, const hkVector4& a) {
        x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w;
    }
    __forceinline void mul4(float s) {
        x *= s; y *= s; z *= s; w *= s;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        float cx = a.y * b.z - a.z * b.y;
        float cy = a.z * b.x - a.x * b.z;
        float cz = a.x * b.y - a.y * b.x;
        set(cx, cy, cz, 0.0f);
    }
    __forceinline float normalizeWithLength3() {
        float length = sqrtf(dot3(*this));
        float inv = 1.0f / length;
        // Round all four components to memory before projecting the velocity.
        volatile hkVector4& a = *this;
        a.x *= inv; a.y *= inv; a.z *= inv; a.w *= inv;
        return length;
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

struct hkCharacterStateOnGround {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    float m_gain, m_walkSpeed;
    bool m_killVelocityOnLaunch, m_limitVerticalVelocity, m_disableHorizontalProjection;
    void vf05(hkCharacterContext&, const hkCharacterInput&, hkCharacterOutput&);
};

// FUNCTION: 00b65da0
void hkCharacterStateOnGround::vf05(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output) {
    if (input.m_wantJump) {
        context.setState(HK_CHARACTER_JUMPING, input, output);
        return;
    }
    if (input.m_atLadder) {
        context.setState(HK_CHARACTER_CLIMBING, input, output);
        return;
    }
    if (!input.m_isSupported) {
        if (m_killVelocityOnLaunch) {
            float speed = input.m_velocity.dot3(input.m_up);
            output.m_velocity.subMul4(J_(speed), input.m_up);
        }
        context.setState(HK_CHARACTER_IN_AIR, input, output);
        return;
    }

    hkCharacterMovementUtil::hkMovementUtilInput mi;
    mi.m_gain = m_gain;
    mi.m_forward = input.m_forward;
    mi.m_up = input.m_up;
    mi.m_surfaceNormal = input.m_surfaceNormal;
    mi.m_currentVelocity = input.m_velocity;
    // J_ joins below only steer the x87 operand-load tie-break (no code).
    mi.m_desiredVelocity.set(input.m_inputUD * m_walkSpeed, input.m_inputLR * J_(this)->m_walkSpeed, 0.0f, 0.0f);
    mi.m_maxVelocityDelta = 100.0f;
    mi.m_surfaceVelocity = input.m_surfaceVelocity;
    hkCharacterMovementUtil::calculateMovement(mi, output.m_velocity);

    if (m_limitVerticalVelocity) {
        float limit = input.m_characterGravity.dot3(J_(&input)->m_up) * input.m_stepInfo.m_deltaTime;
        float change = output.m_velocity.dot3(input.m_up) - input.m_velocity.dot3(input.m_up);
        if (input.m_up.dot3(output.m_velocity) < 0.0f && change < limit)
            output.m_velocity.addMul4(limit - change, input.m_up);
    }

    if (!m_disableHorizontalProjection) {
        output.m_velocity.sub4(input.m_surfaceVelocity);
        if (output.m_velocity.dot3(input.m_up) > 0.001f) {
            // Project relative motion along up onto the surface plane.
            hkVector4& v = output.m_velocity;
            float length = v.normalizeWithLength3();
            float scale = length / input.m_surfaceNormal.dot3(input.m_up);
            hkVector4 side;
            side.setCross(input.m_surfaceNormal, *J_(&v));
            v.setCross(side, input.m_up);
            v.mul4(scale);
        }
        output.m_velocity.add4(input.m_surfaceVelocity);
    }
}
