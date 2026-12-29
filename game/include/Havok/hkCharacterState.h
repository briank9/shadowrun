// The ways in which a character moves: each one is a state that works out the speed for the next step and says when another
// state has to take over.
#pragma once

#include "Havok/hkBool.h"
#include "Havok/hkMath.h"
#include "Havok/hkReferencedObject.h"

class hkCharacterContext;

enum hkCharacterStateType
{
    kCharacterOnGround = 0,
    kCharacterJumping = 1,
    kCharacterInAir = 2,
    kCharacterClimbing = 3,
    // two of the game
    kCharacterGrapplePulling = 5,
    kCharacterGrappleAttached = 6,
};

struct hkStepInfo
{
    hkStepInfo() {}
    explicit hkStepInfo(float deltaTime) { m_deltaTime = deltaTime; m_invDeltaTime = 1.0f / deltaTime; }

    float m_startTime;                                                 // +0x00
    float m_endTime;                                                   // +0x04
    float m_deltaTime;                                                 // +0x08
    float m_invDeltaTime;                                              // +0x0c
};

// What the character wants to do, and where it is.
struct hkCharacterInput
{
    float       m_inputLR;                                             // +0x00  left and right
    float       m_inputUD;                                             // +0x04  forward and back
    hkBool      m_wantJump;                                            // +0x08
    hkVector4   m_up;                                                  // +0x10
    hkVector4   m_forward;                                             // +0x20
    hkBool      m_atLadder;                                            // +0x30
    hkBool      m_isSupported;                                         // +0x31  stands on something
    hkVector4   m_surfaceNormal;                                       // +0x40
    hkVector4   m_surfaceVelocity;                                     // +0x50
    hkStepInfo  m_stepInfo;                                            // +0x60
    hkVector4   m_position;                                            // +0x70
    hkVector4   m_velocity;                                            // +0x80
    hkVector4   m_characterGravity;                                    // +0x90
    const void* m_userData;                                            // +0xa0  of the game: a CharacterMoveData
};

struct hkCharacterOutput
{
    hkVector4 m_velocity;                                              // +0x00
    hkVector4 m_inputVelocity;                                         // +0x10  seen from the ground under the character
};

class hkCharacterState : public hkReferencedObject
{
public:
    // INLINE: 00629de0 ??2hkCharacterState@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    // INLINE: 00629e10 ??3hkCharacterState@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    // INLINE: 00628700 ??0hkCharacterState@@QAE@XZ
    hkCharacterState() {}
    // INLINE: 00628710 ??1hkCharacterState@@UAE@XZ
    // INLINE: 00629f20 ??_GhkCharacterState@@UAEPAXI@Z
    virtual ~hkCharacterState() {}
    virtual hkCharacterStateType GetType() const = 0;
    virtual void OnEnter(hkCharacterContext& context, hkCharacterStateType previous, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b65860
    virtual void OnLeave(hkCharacterContext& context, hkCharacterStateType next, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b65870
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output) = 0;

private:
    enum { kMemoryClass = 0x32 };
};

// The destructors of the four states below have the same code: which of 0x00628720, 0x00628740, 0x00628750 and 0x00628760
// is which is a guess.
class hkCharacterStateInAir : public hkCharacterState
{
public:
    // INLINE: 00628720 ??1hkCharacterStateInAir@@UAE@XZ
    hkCharacterStateInAir();                                           // 0x00b65a50
    virtual hkCharacterStateType GetType() const;                      // 0x00b65a00
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b65a80
    void SetGain(float gain);                                          // 0x00b65a20
    void SetSpeed(float speed);                                        // 0x00b65a40

protected:
    float m_gain;                                                      // +0x08
    float m_airSpeed;                                                  // +0x0c
};

class hkCharacterStateOnGround : public hkCharacterState
{
public:
    // INLINE: 00628740 ??1hkCharacterStateOnGround@@UAE@XZ
    hkCharacterStateOnGround();                                        // 0x00b65d70
    virtual hkCharacterStateType GetType() const;                      // 0x00b65ce0
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b65da0
    void SetGain(float gain);                                          // 0x00b65d00
    void SetSpeed(float speed);                                        // 0x00b65d20
    void SetKillVelocityOnLaunch(hkBool kills);                        // 0x00b65d40

protected:
    float  m_gain;                                                     // +0x08
    float  m_walkSpeed;                                                // +0x0c
    hkBool m_killVelocityOnLaunch;                                     // +0x10  no speed up or down when the ground is gone
    hkBool m_limitVerticalVelocity;                                    // +0x11
    hkBool m_disableHorizontalProjection;                              // +0x12
};

class hkCharacterStateJumping : public hkCharacterState
{
public:
    // INLINE: 00628750 ??1hkCharacterStateJumping@@UAE@XZ
    hkCharacterStateJumping();                                         // 0x00b665b0
    virtual hkCharacterStateType GetType() const;                      // 0x00b66410
    virtual void OnEnter(hkCharacterContext& context, hkCharacterStateType previous, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b665a0
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b66420
    // INLINE: 00628250 ?SetJumpHeight@hkCharacterStateJumping@@QAEXM@Z
    void SetJumpHeight(float height) { m_jumpHeight = height; }

protected:
    float m_jumpHeight;                                                // +0x08
    int   m_timeInState;                                               // +0x0c  the name is a guess
};

class hkCharacterStateClimbing : public hkCharacterState
{
public:
    // INLINE: 00629ed0 ??0hkCharacterStateClimbing@@QAE@XZ
    hkCharacterStateClimbing() {}
    // INLINE: 00628760 ??1hkCharacterStateClimbing@@UAE@XZ
    // INLINE: 00629ee0 ??_GhkCharacterStateClimbing@@UAEPAXI@Z
    virtual hkCharacterStateType GetType() const;                      // 0x00b66250
    virtual void Update(hkCharacterContext& context, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b66260
};

// All states of a character by their type.
class hkCharacterStateManager : public hkReferencedObject
{
public:
    // INLINE: 00629e80 ??2hkCharacterStateManager@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    // INLINE: 00629eb0 ??3hkCharacterStateManager@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    hkCharacterStateManager();                                         // 0x00b66610
    // The manager is one more user of the state.
    void RegisterState(hkCharacterState* state, hkCharacterStateType type);   // 0x00b666a0

private:
    enum { kMemoryClass = 0x32 };

    hkCharacterState* m_states[11];                                    // +0x08
};

// The state that a character is in.
class hkCharacterContext : public hkReferencedObject
{
public:
    // INLINE: 00629e30 ??2hkCharacterContext@@SAPAXI@Z
    static void* operator new(unsigned int size)
    {
        hkReferencedObject* object = (hkReferencedObject*)hkThreadMemory::GetInstance().AllocateChunk(size, kMemoryClass);
        object->SetMemorySize(size);
        return object;
    }
    // INLINE: 00629e60 ??3hkCharacterContext@@SAXPAX@Z
    static void operator delete(void* object)
    {
        hkThreadMemory& memory = hkThreadMemory::GetInstance();
        memory.FreeChunk(object, ((hkReferencedObject*)object)->GetMemorySize(), kMemoryClass);
    }

    hkCharacterContext(const hkCharacterStateManager* manager, hkCharacterStateType type);   // 0x00b65880
    virtual ~hkCharacterContext();                                     // 0x00b659a0 is the deleting one
    hkCharacterStateType GetState() const;                             // 0x00b658f0
    void SetState(hkCharacterStateType type, const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b65900
    void Update(const hkCharacterInput& input, hkCharacterOutput& output);   // 0x00b65950

private:
    enum { kMemoryClass = 0x32 };

    const hkCharacterStateManager* m_manager;                          // +0x08
    hkCharacterStateType           m_type;                             // +0x0c
};
