// STATUS: MATCH
// DOES: [Physics] Moves a character for one step on the ground, or changes to jumping, falling, climbing or grappling.
// NAME: Havok::BadgerCharacterStateOnGround::Update
#include <math.h>
#include <intrin.h>

template<class T> inline T J_(T x) { return x ? x : x; }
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
    __forceinline void setCrossA(const hkVector4& a, const hkVector4& b) {
        float cx = a.y * b.z - a.z * b.y;
        float cy = a.z * b.x - J_(&a)->x * b.z;
        float cz = a.x * b.y - (&a.x)[1] * b.x;
        set(cx, cy, cz, 0.0f);
    }
    __forceinline void setCrossB(const hkVector4& a, const hkVector4& b) {
        float cx = a.y * b.z - a.z * b.y;
        float cy = a.z * b.x - a.x * b.z;
        float cz = a.x * b.y - (&a.x)[1] * b.x;
        set(cx, cy, cz, 0.0f);
    }
    __forceinline void mul4N(float s) {
        x = x * s; y = y * s; J_(&z)[0] = z * s; J_(this)->w = J_(this)->w * s;
    }
    __forceinline float dotS(const hkVector4& a) const {
        return x * a.x + y * J_(&a)->y + z * a.z;
    }
    __forceinline float normalizeWithLength3() {
        float length = sqrtf(dot3(*this));
        mul4N(1.0f / length);
        // (no barrier: per-leaf pointer joins in mul4N keep the reload order)
        return length;
    }
};

struct hkStepInfo {
    float m_startTime, m_endTime, m_deltaTime, m_invDeltaTime;
};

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

struct hkCharacterOutput {
    hkVector4 m_velocity, m_desiredVelocity;
};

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

struct BadgerCharacterStateOnGround {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    float m_gain, m_walkSpeed;
    bool m_killVelocityOnLaunch, m_limitVerticalVelocity, m_disableHorizontalProjection;
    float m_maxAcceleration;

    __forceinline hkCharacterMovementUtil::hkMovementUtilInput buildMovementInput(
        const hkCharacterInput& input) const {
        hkCharacterMovementUtil::hkMovementUtilInput mi;
        mi.m_forward = input.m_forward;
        mi.m_up = input.m_up;
        mi.m_surfaceNormal = input.m_surfaceNormal;
        mi.m_currentVelocity = input.m_velocity;
        mi.m_desiredVelocity.set(input.m_inputUD * m_walkSpeed, input.m_inputLR * m_walkSpeed, 0.0f, 0.0f);
        mi.m_surfaceVelocity = input.m_surfaceVelocity;
        mi.m_gain = m_gain * input.m_stepInfo.m_deltaTime;
        mi.m_maxVelocityDelta = m_maxAcceleration * input.m_stepInfo.m_deltaTime;
        return mi;
    }
    void vf05(hkCharacterContext&, const hkCharacterInput&, hkCharacterOutput&);
};

// FUNCTION: 0062b3e0
void BadgerCharacterStateOnGround::vf05(hkCharacterContext& context, const hkCharacterInput& input,
                                        hkCharacterOutput& output) {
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
    if (input.m_atLadder) {
        context.setState(HK_CHARACTER_CLIMBING, input, output);
        return;
    }
    if (!input.m_isSupported) {
        if (m_killVelocityOnLaunch) {
            output.m_velocity.addMul4(-input.m_velocity.dot3(input.m_up), input.m_up);
        }
        context.setState(HK_CHARACTER_IN_AIR, input, output);
        return;
    }

    hkCharacterMovementUtil::calculateMovement(
        buildMovementInput(input), output.m_velocity, output.m_desiredVelocity,
        data->m_velocityDeltaScale, 1, false, 0);

    if (!m_disableHorizontalProjection) {
        output.m_velocity.sub4(input.m_surfaceVelocity);
        if (input.m_up.dot3(output.m_velocity) > 0.001f) {
            // Project relative motion along up onto the surface plane.
            hkVector4& v = output.m_velocity;
            float length = v.normalizeWithLength3();
            float scale = length / input.m_surfaceNormal.dotS(input.m_up);
            // Six unused refs: no code, they set the SSE2 roles of the cross products (lesson 28).
            const float& d2_0 = v.x; const float& d2_1 = v.x; const float& d2_2 = v.x; const float& d2_3 = v.x; const float& d2_4 = v.x; const float& d2_5 = v.x;
            hkVector4 side;
            side.setCrossA(input.m_surfaceNormal, v);
            v.setCrossB(side, input.m_up);
            v.mul4(scale);
        }
        output.m_velocity.add4(input.m_surfaceVelocity);
    }
}
