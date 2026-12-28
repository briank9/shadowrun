// One particle as it stands in the buffer of its component, and the values that the curves of an effect can depend on.
#pragma once

#include "GameMath.h"

namespace PixelStorm
{
// Three axes, each a row.
struct ParticleRotation
{
    float Get(int row, int column) const { return m_numbers[row][column]; }
    // Turns the axis a to the direction and the two others with it.
    void PointAxis(const Vec3& direction, int a, int b, int c);        // 0x006d8170

    float m_numbers[3][3];
};

struct Particle
{
    float m_age;                                                       // +0x00  0 to 1
    float m_ageStep;                                                   // +0x04  1 / lifetime; below 0 when the particle is gone
    float m_phase;                                                     // +0x08  0 to 1: where in the life of the emitter it was made
    float m_group;                                                     // +0x0c  only Flocking: the number of its target or -1
    ParticleRotation m_rotation;                                       // +0x10
    Vec3  m_position;                                                  // +0x34
    float m_size;                                                      // +0x40
    Vec3  m_velocity;                                                  // +0x44
    // Only when the physics asks for a large particle.
    Vec3  m_start;                                                     // +0x50
    char  m_unknown5C[4];                                              // +0x5c
};

// The size of a particle in the buffer, in floats.
enum { kSmallParticle = 0x14, kLargeParticle = 0x18 };

// Places in the array of values that is given to a Function.
enum ParticleValue
{
    kValueAge,
    kValuePhase,
    kValueRandom,
    kValueTarget = 5,                                                  // three values, a place in the world
    kValueRow = 14,                                                    // Image reads it; the emitter puts the number of the particle there
    kNumParticleValues = 16
};
}
