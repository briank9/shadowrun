// STATUS: MATCH
// DOES: [Physics] Movement of a character in the air: switches to another state when a grapple, ladder or ground contact is there, otherwise steers the horizontal velocity, keeps the vertical part and adds gravity.
// NAME: Havok::BadgerCharacterStateInAir::vf05
// SIZE: 1174
// FLAGS: /O2 /Gy /arch:SSE2
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    __forceinline void set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    __forceinline void operator=(const hkVector4& a) { x = a.x; y = a.y; z = a.z; w = a.w; }
    __forceinline float dot3(const hkVector4& a) const { return x * a.x + y * a.y + z * a.z; }
    __forceinline void addMul4(float s, const hkVector4& a) { x += s * a.x; y += s * a.y; z += s * a.z; w += s * a.w; }
};
struct hkStepInfo { float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime; };
struct BadgerCharacterData {
    char pad[0x40];
    hkVector4 m_jumpDirection, m_overrideDirection;
    float m_velocityDeltaScale;
    bool m_grappling, m_grappleAttached;
};
struct hkCharacterInput {
    float m_inputLR, m_inputUD;
    bool m_wantJump;
    hkVector4 m_up, m_forward;
    bool m_atLadder, m_isSupported;
    hkVector4 m_surfaceNormal, m_surfaceVelocity;
    hkStepInfo m_stepInfo;
    hkVector4 m_position, m_velocity, m_characterGravity;
    const BadgerCharacterData* m_userData;
};
struct hkCharacterOutput { hkVector4 m_velocity, m_desiredVelocity; };
enum hkCharacterStateType {
    HK_CHARACTER_ON_GROUND, HK_CHARACTER_JUMPING, HK_CHARACTER_IN_AIR, HK_CHARACTER_CLIMBING,
    BADGER_GRAPPLE_PULLING = 5, BADGER_GRAPPLE_ATTACHED = 6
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
    static void calculateMovement(const hkMovementUtilInput&, hkVector4&, hkVector4&,
                                  float, int, bool, void*); // 0062a1a0
};
struct BadgerCharacterStateInAir {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    float m_gain, m_airSpeed, m_maxLinearAcceleration;
    void vf05(hkCharacterContext&, const hkCharacterInput&, hkCharacterOutput&);
};

// FUNCTION: 0062af40
void BadgerCharacterStateInAir::vf05(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output)
{
    const BadgerCharacterData* data = input.m_userData;
    if (input.m_wantJump) {
        context.setState(HK_CHARACTER_JUMPING, input, output);
        return;
    }
    if (data->m_grappling) {
        if (data->m_grappleAttached)
            context.setState(BADGER_GRAPPLE_ATTACHED, input, output);
        else
            context.setState(BADGER_GRAPPLE_PULLING, input, output);
        return;
    }
    if (input.m_isSupported) {
        context.setState(HK_CHARACTER_ON_GROUND, input, output);
        return;
    }
    if (input.m_atLadder) {
        context.setState(HK_CHARACTER_CLIMBING, input, output);
        return;
    }
    hkCharacterMovementUtil::hkMovementUtilInput mi;
    mi.m_gain = m_gain * input.m_stepInfo.m_deltaTime;
    mi.m_forward = input.m_forward;
    mi.m_up = input.m_up;
    mi.m_surfaceNormal = input.m_up;
    mi.m_currentVelocity = input.m_velocity;
    mi.m_desiredVelocity.set(input.m_inputUD * m_airSpeed, input.m_inputLR * m_airSpeed, 0.0f, 0.0f);
    mi.m_maxVelocityDelta = m_maxLinearAcceleration * input.m_stepInfo.m_deltaTime;
    mi.m_surfaceVelocity = input.m_surfaceVelocity;
    hkCharacterMovementUtil::calculateMovement(mi, output.m_velocity, output.m_desiredVelocity, 0.0f, 0, false, 0);

    // NOTE: five unused references: no code, they only set the SSE2 operand order of the dot products (same as in 0062b3e0).
    const float& r0 = input.m_inputLR; const float& r1 = input.m_inputLR; const float& r2 = input.m_inputLR; const float& r3 = input.m_inputLR; const float& r4 = input.m_inputLR;
    output.m_velocity.addMul4(-output.m_velocity.dot3(input.m_up), input.m_up);
    output.m_velocity.addMul4(input.m_velocity.dot3(input.m_up), input.m_up);
    output.m_velocity.addMul4(input.m_stepInfo.m_deltaTime, input.m_characterGravity);
}
