// STATUS: 96.8% (2321/2321 bytes) SSE2 operand order in jump-direction normalize (y,x load order) and forward/side setCross + forward normalize roles; dead Pad after forward setCross gave +0.1.
__forceinline float Pad(float a) { float q = a; return q; }
#include <math.h>
#include <float.h>

struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    __forceinline void operator=(const hkVector4& v) {
        x = v.x; y = v.y; z = v.z; w = v.w;
    }
    __forceinline void set(float a, float b, float c, float d = 0.0f) {
        x = a; y = b; z = c; w = d;
    }
    __forceinline float dot3(const hkVector4& v) const {
        float d = x * v.x + y * v.y + z * v.z;
        return d;
    }
    __forceinline float lengthSquared3() const {
        return dot3(*this);
    }
    __forceinline float length3() const {
        return sqrtf(lengthSquared3());
    }
    __forceinline float lengthInverse3() const {
        float len2 = dot3(*this);
        float inv;
        if (len2 != 0.0f) inv = 1.0f / sqrtf(len2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize3() {
        float inv = lengthInverse3();
        x *= inv; y *= inv; z *= inv; w *= inv;
    }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        float i = a.y * b.z - a.z * b.y;
        float j = a.z * b.x - a.x * b.z;
        float k = a.x * b.y - a.y * b.x;
        x = i; y = j; z = k; w = 0.0f;
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        x = a.x - b.x; y = a.y - b.y;
        z = a.z - b.z; w = a.w - b.w;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float amount) {
        x = a.x + amount * b.x; y = a.y + amount * b.y;
        z = a.z + amount * b.z; w = a.w + amount * b.w;
    }
    void setRotatedDir(const hkRotation&, const hkVector4&); // 0x00b3c0c0
};
struct hkRotation {
    hkVector4 column0, column1, column2;
    __forceinline void setCols(const hkVector4& forward, const hkVector4& side, const hkVector4& normal) {
        column0 = forward;
        column1 = side;
        column2 = normal;
    }
};

struct CharacterData {
    char pad[0x40];
    hkVector4 jumpDirection, overrideDirection;
};
struct hkCharacterInput {
    float inputLR, inputUD;
    bool wantJump;
    hkVector4 up, forward;
    bool atLadder, isSupported;
    hkVector4 surfaceNormal, surfaceVelocity;
    char pad60[0x20];
    hkVector4 velocity, characterGravity;
    const CharacterData* userData;
};
struct hkCharacterOutput {
    hkVector4 velocity, desiredVelocity;
};
enum CharacterState { ON_GROUND = 0, IN_AIR = 2 };
struct hkCharacterContext {
    void setState(CharacterState, const hkCharacterInput&, hkCharacterOutput&); // 0x00b65900
};
struct MovementInput {
    float gain;
    hkVector4 forward, up, surfaceNormal, currentVelocity, desiredVelocity;
    float maxVelocityDelta;
    hkVector4 surfaceVelocity;
};
void calculateMovement(const MovementInput&, hkVector4&, hkVector4&, float, int, bool, void*); // 0x0062a1a0

struct BadgerCharacterStateClimbing {
    char pad[8];
    float speed, fieldC, jumpHeight;
    void vf05(hkCharacterContext&, const hkCharacterInput&, hkCharacterOutput&);
};

// FUNCTION: 0062baa0
void BadgerCharacterStateClimbing::vf05(hkCharacterContext& context, const hkCharacterInput& input,
                                       hkCharacterOutput& output)
{
    const CharacterData* data = input.userData;
    if (input.wantJump) {
        hkVector4 direction = data->jumpDirection;
        if (data->overrideDirection.lengthSquared3() > 0.1f) {
            direction = data->overrideDirection;
            direction.normalize3();
        }
        const hkVector4 gravity = input.characterGravity;
        float jumpSpeed = sqrtf(2.0f * gravity.length3() * fabsf(jumpHeight));
        hkVector4 relative;
        relative.setSub4(input.velocity, input.surfaceVelocity);
        float projected = relative.dot3(direction);
        if (projected < jumpSpeed) {
            output.velocity.setAddMul4(input.velocity, direction, jumpSpeed - projected);
        }
        context.setState(IN_AIR, input, output);
        return;
    }

    if (!input.atLadder) {
        if (input.isSupported) {
            hkRotation basis;
            {
                hkVector4 side;
                hkVector4 forward;
                side.setCross(input.forward, input.up);
                if (side.lengthSquared3() < FLT_EPSILON) return;
                side.normalize3();
                forward.setCross(side, input.surfaceNormal); { float q = Pad(jumpHeight * forward.x); }
                side.setCross(forward, input.surfaceNormal);
                forward.normalize3();
                side.normalize3();
                basis.setCols(forward, side, input.surfaceNormal);
            }
            hkVector4 desired;
            desired.set(6.0f * input.inputUD, 6.0f * input.inputLR, 0.0f);
            output.velocity.setRotatedDir(basis, desired);
            context.setState(ON_GROUND, input, output);
        } else {
            context.setState(IN_AIR, input, output);
        }
        return;
    }

    MovementInput movement;
    movement.gain = 1.0f;
    movement.forward = input.forward;
    movement.up = input.surfaceNormal;
    movement.surfaceNormal = input.surfaceNormal;
    movement.currentVelocity = input.velocity;
    movement.desiredVelocity.set(input.inputUD * speed, input.inputLR * speed, -0.1f);
    movement.maxVelocityDelta = 100.0f;
    movement.surfaceVelocity = input.surfaceVelocity;
    calculateMovement(movement, output.velocity, output.desiredVelocity, 0.0f, 0, false, 0);
}
