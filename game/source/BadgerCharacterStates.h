// The movement states of the characters of the game. Badger seems to be the name of the game while it was made.
#pragma once

#include "GameMath.h"
#include "Havok/hkCharacterState.h"

namespace Havok
{
// What the game adds to hkCharacterInput. The name of the class is ours.
struct CharacterMoveData
{
    Matrix4x3 m_transform;                                             // +0x00  of the object
    hkVector4 m_grappleVelocity;                                       // +0x30
    hkVector4 m_jumpDirection;                                         // +0x40  for a jump off a ladder
    hkVector4 m_overrideDirection;                                     // +0x50  the same, used instead when it is not short
    float     m_velocityDeltaScale;                                    // +0x60  the name is a guess
    bool      m_isGrappling;                                           // +0x64
    bool      m_isGrappleAttached;                                     // +0x65
};

// How fast a character moves and wants to move, and what it stands on.
struct MovementInput
{
    float     m_gain;                                                  // +0x00  which part of the change happens in this step
    hkVector4 m_forward;                                               // +0x10
    hkVector4 m_up;                                                    // +0x20
    hkVector4 m_surfaceNormal;                                         // +0x30
    hkVector4 m_currentVelocity;                                       // +0x40
    hkVector4 m_desiredVelocity;                                       // +0x50  x: forward, y: to the side, z: up
    float     m_maxVelocityDelta;                                      // +0x60
    hkVector4 m_surfaceVelocity;                                       // +0x70
};
// Works out the new speed. desired gets the wanted speed as a direction in the world. The meaning of the last three is a guess:
// with keepsSpeed the function looks for sharp turns and notes in isKeepingSpeed whether the character keeps its speed.
void CalculateMovement(const MovementInput& input, hkVector4& velocity, hkVector4& desired, float scale, int unknown, bool keepsSpeed,
                       bool* isKeepingSpeed);                          // 0x0062a1a0

class BadgerCharacterStateInAir : public hkCharacterStateInAir
{
public:
    // INLINE: 00629f70 ??0BadgerCharacterStateInAir@Havok@@QAE@XZ
    BadgerCharacterStateInAir() : m_maxAcceleration(8.0f) {}
    // INLINE: 00629f90 ??1BadgerCharacterStateInAir@Havok@@UAE@XZ
    // INLINE: 00629fa0 ??_GBadgerCharacterStateInAir@Havok@@UAEPAXI@Z
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);
    // INLINE: 00628230 ?SetMaxAcceleration@BadgerCharacterStateInAir@Havok@@QAEXM@Z
    void SetMaxAcceleration(float acceleration) { m_maxAcceleration = acceleration; }

private:
    float m_maxAcceleration;                                           // +0x10
};

class BadgerCharacterStateOnGround : public hkCharacterStateOnGround
{
public:
    // INLINE: 00629fe0 ??0BadgerCharacterStateOnGround@Havok@@QAE@XZ
    BadgerCharacterStateOnGround() : m_unknown18(false), m_unknown19(false), m_maxAcceleration(8.0f) {}
    // INLINE: 0062a010 ??1BadgerCharacterStateOnGround@Havok@@UAE@XZ
    // INLINE: 0062a020 ??_GBadgerCharacterStateOnGround@Havok@@UAEPAXI@Z
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);
    // INLINE: 00628240 ?SetMaxAcceleration@BadgerCharacterStateOnGround@Havok@@QAEXM@Z
    void SetMaxAcceleration(float acceleration) { m_maxAcceleration = acceleration; }
    void SetUnknown19(bool value) { m_unknown19 = value; }

private:
    __forceinline MovementInput GetMovementInput(const hkCharacterInput& input) const;

    float m_maxAcceleration;                                           // +0x14
    bool  m_unknown18;                                                 // +0x18
    bool  m_unknown19;                                                 // +0x19
};

class BadgerCharacterStateJumping : public hkCharacterStateJumping
{
public:
    // INLINE: 0062a060 ??0BadgerCharacterStateJumping@Havok@@QAE@XZ
    BadgerCharacterStateJumping() {}
    // INLINE: 0062a080 ??1BadgerCharacterStateJumping@Havok@@UAE@XZ
    // INLINE: 0062a090 ??_GBadgerCharacterStateJumping@Havok@@UAEPAXI@Z
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);
};

// On a ladder.
class BadgerCharacterStateClimbing : public hkCharacterStateClimbing
{
public:
    // INLINE: 0062a0d0 ??0BadgerCharacterStateClimbing@Havok@@QAE@XZ
    BadgerCharacterStateClimbing() {}
    // INLINE: 0062a0e0 ??1BadgerCharacterStateClimbing@Havok@@UAE@XZ
    // INLINE: 0062a0f0 ??_GBadgerCharacterStateClimbing@Havok@@UAEPAXI@Z
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x0062baa0, not in CharacterPhantomGlue.cpp yet
    // INLINE: 00628280 ?SetSpeed@BadgerCharacterStateClimbing@Havok@@QAEXM@Z
    void SetSpeed(float speed) { m_speed = speed; }
    // INLINE: 00628270 ?SetGain@BadgerCharacterStateClimbing@Havok@@QAEXM@Z
    void SetGain(float gain) { m_gain = gain; }
    // INLINE: 00628260 ?SetJumpHeight@BadgerCharacterStateClimbing@Havok@@QAEXM@Z
    void SetJumpHeight(float height) { m_jumpHeight = height; }

private:
    float m_speed;                                                     // +0x08
    float m_gain;                                                      // +0x0c  only stored, Update does not use it
    float m_jumpHeight;                                                // +0x10
};

// The rope of the grapple pulls the character.
class BadgerCharacterStateGrapplePulling : public hkCharacterState
{
public:
    // INLINE: 00628770 ??0BadgerCharacterStateGrapplePulling@Havok@@QAE@XZ
    BadgerCharacterStateGrapplePulling() {}
    // INLINE: 00628780 ??1BadgerCharacterStateGrapplePulling@Havok@@UAE@XZ
    // INLINE: 0062aec0 ??_GBadgerCharacterStateGrapplePulling@Havok@@UAEPAXI@Z
    // INLINE: 006282b0 ?GetType@BadgerCharacterStateGrapplePulling@Havok@@UBE?AW4hkCharacterStateType@@XZ
    virtual hkCharacterStateType GetType() const { return kCharacterGrapplePulling; }
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);
};

// The character hangs on the rope.
class BadgerCharacterStateGrappleAttached : public hkCharacterState
{
public:
    // INLINE: 00628860 ??0BadgerCharacterStateGrappleAttached@Havok@@QAE@XZ
    BadgerCharacterStateGrappleAttached() {}
    // INLINE: 00628870 ??1BadgerCharacterStateGrappleAttached@Havok@@UAE@XZ
    // INLINE: 0062af00 ??_GBadgerCharacterStateGrappleAttached@Havok@@UAEPAXI@Z
    // INLINE: 006282c0 ?GetType@BadgerCharacterStateGrappleAttached@Havok@@UBE?AW4hkCharacterStateType@@XZ
    virtual hkCharacterStateType GetType() const { return kCharacterGrappleAttached; }
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);
};
}
