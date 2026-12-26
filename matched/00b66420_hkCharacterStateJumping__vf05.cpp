// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] State "jumping": gives the speed that reaches the wanted height, then changes to "in the air".
// NAME: hkCharacterStateJumping_update
#include <math.h>
__forceinline float Pad(float a) { float q = a; return q; }

struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;

    __forceinline void set(float a, float b, float c, float d = 0.0f) {
        x = a; y = b; z = c; w = d;
    }
    __forceinline void operator=(const hkVector4& a) {
        x = a.x; y = a.y; z = a.z; w = a.w;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y; z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float s) {
        x = a.x + s * b.x; y = a.y + s * b.y; z = a.z + s * b.z; w = a.w + s * b.w;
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

__forceinline float hkFabs(float r) { return fabsf(r); }
__forceinline float hkSqrt(float r) { return sqrtf(r); }

struct hkCharacterStateJumping {
    void* vtbl;
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    float m_jumpHeight;
    int m_jumpFrames;
    void vf05(hkCharacterContext&, const hkCharacterInput&, hkCharacterOutput&);
};

// FUNCTION: 00b66420
void hkCharacterStateJumping::vf05(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output) {
    if (m_jumpFrames == 0) {
        // Take-off speed that reaches m_jumpHeight under the current gravity.
        hkVector4 gravity;
        gravity = input.m_characterGravity;
        gravity.y = gravity.y; // no code: fixes the x87 load order of length3
        float g = gravity.length3();
        float impulse = hkSqrt(2.0f * g * hkFabs(m_jumpHeight));

        hkVector4 relVelocity;
        relVelocity.setSub4(input.m_velocity, input.m_surfaceVelocity);
        float relSpeed = relVelocity.dot3(input.m_up);
        if (relSpeed < impulse) {
            output.m_velocity.setAddMul4(input.m_velocity, input.m_up, Pad(impulse - relSpeed));
        }
    }
    if (m_jumpFrames == 1) {
        context.setState(HK_CHARACTER_IN_AIR, input, output);
    }
    m_jumpFrames++;
}
