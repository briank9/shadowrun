// STATUS: MATCH
// NAME: hkCharacterStateInAir::vf05
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] State "in the air": changes to ground or climbing when possible, else steers a little and adds gravity.
template<class T> __forceinline T J_(T x) { return x ? x : x; }

struct hkSimdReal {
    float m_real;
    __forceinline hkSimdReal() {}
    __forceinline hkSimdReal(float x) : m_real(x) {}
    __forceinline operator float() const { return m_real; }
    __forceinline hkSimdReal operator-() const { return hkSimdReal(-m_real); }
};
typedef const hkSimdReal& hkSimdRealParameter;

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    __forceinline void set(float a, float b, float c, float d) {
        x = a; y = b; z = c; w = d;
    }
    __forceinline void operator=(const hkVector4& a) {
        x = a.x; y = a.y; z = a.z; w = a.w;
    }
    __forceinline hkSimdReal dot3(const hkVector4& a) const {
        return hkSimdReal(x * a.x + y * a.y + z * a.z);
    }
    __forceinline void addMul4(hkSimdRealParameter s, const hkVector4& a) { 
        // three unused refs: no code, they steer the x87 operand order of the other sites
        const float& d0 = a.x; const float& d1 = a.x; const float& d2 = a.x;
        x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w;
    }
    __forceinline void addMul4b(hkSimdRealParameter s, const hkVector4& a) { // per-site copy
        x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w;
    }
    __forceinline void addMul4c(hkSimdRealParameter s, const hkVector4& a) { // per-site copy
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

struct hkCharacterStateInAir {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    float m_gain, m_speed;
    void vf05(hkCharacterContext&, const hkCharacterInput&, hkCharacterOutput&);
};

// FUNCTION: 00b65a80
void hkCharacterStateInAir::vf05(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output) {
    if (input.m_isSupported) {
        context.setState(HK_CHARACTER_ON_GROUND, input, output);
        return;
    }
    if (input.m_atLadder) {
        context.setState(HK_CHARACTER_CLIMBING, input, output);
        return;
    }

    hkCharacterMovementUtil::hkMovementUtilInput mi;
    mi.m_gain = m_gain;
    mi.m_forward = input.m_forward;
    mi.m_up = input.m_up;
    mi.m_surfaceNormal = input.m_up;
    mi.m_currentVelocity = input.m_velocity;
    mi.m_desiredVelocity.set(input.m_inputUD * m_speed, input.m_inputLR * J_(this)->m_speed, 0.0f, 0.0f);
    mi.m_maxVelocityDelta = 100.0f;
    mi.m_surfaceVelocity = input.m_surfaceVelocity;
    hkCharacterMovementUtil::calculateMovement(mi, output.m_velocity);

    output.m_velocity.addMul4(-input.m_up.dot3(output.m_velocity), input.m_up);
    output.m_velocity.addMul4b(input.m_up.dot3(input.m_velocity), input.m_up);

    output.m_velocity.addMul4c(input.m_stepInfo.m_deltaTime, input.m_characterGravity);
}
