// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c- /arch:SSE2
// DOES: [Physics] Starts a jump with the speed needed for the jump height and goes on to the state in the air.
// NAME: Havok::BadgerCharacterStateJumping::Update
#include <math.h>

typedef float hkReal;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline hkReal dot3(const hkVector4& a) const {
        return x * a.x + y * a.y + z * a.z;
    }
    __forceinline hkReal lengthSquared3() const {
        hkReal fy = y; hkReal fx = x; return fx * fx + fy * fy + z * z;
    }
    __forceinline hkReal length3() const {
        return sqrtf(lengthSquared3());
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, hkReal r) {
        x = a.x + r * b.x; y = a.y + r * b.y; z = a.z + r * b.z; w = a.w + r * b.w;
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
    const void* m_userData;
};

struct hkCharacterOutput {
    hkVector4 m_velocity, m_desiredVelocity;
};

enum hkCharacterStateType {
    HK_CHARACTER_ON_GROUND, HK_CHARACTER_JUMPING, HK_CHARACTER_IN_AIR, HK_CHARACTER_CLIMBING
};

struct hkCharacterContext {
    void setState(hkCharacterStateType, const hkCharacterInput&, hkCharacterOutput&); // 00b65900
};

struct BadgerCharacterStateJumping {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReal m_jumpHeight;

    void update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);
};

// FUNCTION: 00628960
void BadgerCharacterStateJumping::update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output)
{
    hkReal a = input.m_characterGravity.length3();
    hkReal s = fabsf(m_jumpHeight);
    hkReal requiredRelVel = sqrtf(2 * a * s);

    hkVector4 relVelocity;
    relVelocity.setSub4(input.m_velocity, input.m_surfaceVelocity);
    hkReal curRelVel = relVelocity.dot3(input.m_up);

    if (curRelVel < requiredRelVel)
    {
        output.m_velocity.setAddMul4(input.m_velocity, input.m_up, requiredRelVel - curRelVel);
    }
    context.setState(HK_CHARACTER_IN_AIR, input, output);
}
