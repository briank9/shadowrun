// STATUS: 99.7% operand/term order only: @33-40 y*y before x*x in the override direction's length, @323-326 same swap in the forward normalize (a self-assignment of forward.x fixes the second one)
// DOES: [Physics] Climbing state of the Havok character controller for one step: a jump pushes the character off the ladder along the jump direction (or an override direction) and switches to the in-air state; without a ladder it switches to on-ground (moving in the plane of the surface) or in-air; otherwise it moves along the ladder surface from the forward and side input.
#include <math.h>
#include <float.h>

struct hkRotation;
struct __declspec(align(16)) hkVector4 {
    float x, y, z, w;
    hkVector4() {}
    hkVector4(const hkVector4& v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
    __forceinline void operator=(const hkVector4& v) { x = v.x; y = v.y; z = v.z; w = v.w; }
    float& operator()(int i) { return (&x)[i]; }
    const float& operator()(int i) const { return (&x)[i]; }
    const float& At(int i) const { return (&x)[i]; }
    float Get(int i) const { return (&x)[i]; }
    __forceinline void set(float a, float b, float c, float d = 0.0f) { x = a; y = b; z = c; w = d; }
    __forceinline float lengthSquared3() const { return Get(0) * Get(0) + Get(1) * Get(1) + Get(2) * Get(2); }
    __forceinline float dot3(const hkVector4& a) const { return Get(0) * a.At(0) + a.y * (*this)(1) + (*this)(2) * a.z; }
    __forceinline float length3() const { return sqrtf(lengthSquared3()); }
    __forceinline void mul4(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthInverse3() const {
        float l2 = lengthSquared3();
        float inv;
        if (l2 != 0.0f) inv = 1.0f / sqrtf(l2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize3() { mul4(lengthInverse3()); }
    __forceinline void setCross(const hkVector4& a, const hkVector4& b) {
        const float nx = a.y * b.z - a.z * b.y;
        const float ny = a.z * b.x - a.x * b.z;
        const float nz = a.x * b.y - a.y * b.x;
        set(nx, ny, nz, 0.0f);
    }
    __forceinline void setSub4(const hkVector4& a, const hkVector4& b) {
        (*this)(0) = a.Get(0) - b.x;
        (*this)(1) = a.Get(1) - b.y;
        (*this)(2) = a.Get(2) - b.z;
        (*this)(3) = a.Get(3) - b.w;
    }
    __forceinline void setAddMul4(const hkVector4& a, const hkVector4& b, float amount) {
        x = a.At(0) + amount * b.x;
        y = a.y + amount * b.y;
        z = a.z + amount * b.z;
        w = a.w + amount * b.w;
    }
    __forceinline float lengthSquared3B() const { return At(0) * At(0) + At(1) * At(1) + At(2) * At(2); }
    __forceinline void mul4B(float s) { (*this)(0) *= s; (*this)(1) *= s; (*this)(2) *= s; (*this)(3) *= s; }
    __forceinline float lengthInverse3B() const {
        float l2 = lengthSquared3B();
        if (l2 != 0.0f) return 1.0f / sqrtf(l2);
        return 0.0f;
    }
    __forceinline void normalize3B() { mul4B(lengthInverse3B()); }
    __forceinline void setCrossB(const hkVector4& a, const hkVector4& b) {
        const float nx = b.At(2) * a.y - a.At(2) * b.At(1);
        const float ny = b(0) * a.z - a.At(0) * b.At(2);
        const float nz = b.At(1) * a.x - a.At(1) * b.At(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline float lengthSquared3C() const { return Get(0) * Get(0) + Get(1) * Get(1) + Get(2) * Get(2); }
    __forceinline void mul4C(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthInverse3C() const {
        float l2 = lengthSquared3C();
        float inv;
        if (l2 != 0.0f) inv = 1.0f / sqrtf(l2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize3C() { mul4C(lengthInverse3C()); }
    __forceinline void setCrossC(const hkVector4& a, const hkVector4& b) {
        const float nx = b.At(2) * a.y - a.At(2) * b.At(1);
        const float ny = b(0) * a.z - a.At(0) * b.At(2);
        const float nz = b.At(1) * a.x - a.At(1) * b.At(0);
        set(nx, ny, nz, 0.0f);
    }
    __forceinline float lengthSquared3D() const { return At(0) * At(0) + At(1) * At(1) + At(2) * At(2); }
    __forceinline void mul4D(float s) { x *= s; y *= s; z *= s; w *= s; }
    __forceinline float lengthInverse3D() const {
        float l2 = lengthSquared3D();
        float inv;
        if (l2 != 0.0f) inv = 1.0f / sqrtf(l2);
        else inv = 0.0f;
        return inv;
    }
    __forceinline void normalize3D() { mul4D(lengthInverse3D()); }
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
            direction.normalize3B();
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
                forward.setCrossB(side, input.surfaceNormal);
                side.setCrossC(forward, input.surfaceNormal);
                forward.normalize3C();
                side.normalize3D();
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
