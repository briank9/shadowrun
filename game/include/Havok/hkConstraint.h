// The joints between bodies: what a joint allows (its data), and the motors in it.
#pragma once

#include "Havok/hkMath.h"
#include "Havok/hkReferencedObject.h"

// Turns a joint towards the angle it should have.
class hkConstraintMotor : public hkReferencedObject
{
public:
    int   m_unknown08[2];                                              // +0x08
    float m_strength;                                                  // +0x10  which of the values of the motor this is, is not known
};

class hkConstraintData : public hkReferencedObject
{
public:
    enum Type { kTypeLimitedHinge = 2, kTypeRagdoll = 7 };

    virtual void Vf02();
    virtual int GetType() const = 0;
};

// For knees and elbows: turns around one axis.
class hkLimitedHingeConstraintData : public hkConstraintData
{
public:
    // INLINE: 0061c8f0 ?GetMotor@hkLimitedHingeConstraintData@@QBEPAVhkConstraintMotor@@XZ
    hkConstraintMotor* GetMotor() const { return m_motor; }
    // INLINE: 0061c8c0 ?SetMaxFriction@hkLimitedHingeConstraintData@@QAEXM@Z
    void SetMaxFriction(float friction) { m_maxFriction = friction; }
    // INLINE: 0061c8e0 ?GetMaxFriction@hkLimitedHingeConstraintData@@QBEMXZ
    float GetMaxFriction() const { return m_maxFriction; }

private:
    char               m_unknown08[0xa8];                              // +0x08
    hkConstraintMotor* m_motor;                                        // +0xb0
    int                m_unknownB4[2];                                 // +0xb4
    float              m_maxFriction;                                  // +0xbc
};

// For shoulders and hips: turns in all directions within limits.
class hkRagdollConstraintData : public hkConstraintData
{
public:
    hkConstraintMotor* GetTwistMotor() const;                          // 0x00ae28f0  which of the three is which is a guess
    hkConstraintMotor* GetConeMotor() const;                           // 0x00ae2a10
    hkConstraintMotor* GetPlaneMotor() const;                          // 0x00ae29b0
    void SetMaxFriction(float friction);                               // 0x00ae28e0
    // INLINE: 0061ca00 ?GetMaxFriction@hkRagdollConstraintData@@QBEMXZ
    float GetMaxFriction() const { return m_maxFriction; }

private:
    char  m_unknown08[0xf0];                                           // +0x08
    float m_maxFriction;                                               // +0xf8
};

class hkConstraintInstance : public hkReferencedObject
{
public:
    // INLINE: 0061c860 ?GetData@hkConstraintInstance@@QBEPAVhkConstraintData@@XZ
    hkConstraintData* GetData() const { return m_data; }
    void SetPriority(int priority);                                    // 0x00abdb00  what the numbers mean is not known

private:
    int               m_unknown08;                                     // +0x08
    hkConstraintData* m_data;                                          // +0x0c
};
