// The renderer that draws very many simple particles, and what the emitters need of its component. The names of the members are ours.
#pragma once

#include "EffectRandom.h"
#include "Entity.h"
#include "GameMath.h"
#include "HandleTable.h"
#include "HeapAllocator.h"
#include "Layer.h"
#include "NodeReference.h"
#include "ObjectHandle.h"
#include <list>

namespace PixelStorm
{
class HighCapacityEmitter;

// Red, green, blue and alpha.
struct EffectColor
{
    float r, g, b, a;
};

// A lowest and a highest value; every particle gets a random one between them.
struct EffectRange
{
    __forceinline float GetRandom() const { return (high - low) * RandomEffectFloat() + low; }

    float low, high;
};

// Draws very many simple particles.
class HighCapacityRenderer : public BakedModule
{
public:
    enum { kKindRibbon = 3 };

    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    HighCapacityRenderer(ClassData* classData);
    virtual ~HighCapacityRenderer();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void* CreateComponent(int unknown);
    virtual void Vf12(int unknown1, int unknown2, int unknown3, int unknown4);
    virtual void Vf13(int unknown1, int unknown2, int unknown3, int unknown4, int unknown5, int unknown6);

    static NodeClassData* s_class;                                     // 0x01941a60

    EffectColor                          m_colorScaleA;                // +0x70  for the colour of the component when its value 11 is above 0.5
    EffectColor                          m_colorScaleB;                // +0x80  the same for its value 13
    char                                 m_unknown90[0x10];            // +0x90
    Vec3                                 m_acceleration;               // +0xa0  only y has a value from the constructor
    int                                  m_unknownAC;                  // +0xac
    EffectColor                          m_color;                      // +0xb0
    float                                m_unknownC0[2];               // +0xc0
    char                                 m_unknownC8[8];               // +0xc8
    float                                m_inheritedSpeed;             // +0xd0  how much of the speed of the object the particle gets
    float                                m_unknownD4;                  // +0xd4
    float                                m_startAmount;                // +0xd8  particles at once; the name is a guess
    float                                m_amount;                     // +0xdc  particles for each second
    EffectRange                          m_delay;                      // +0xe0  before the first particle, in seconds
    float                                m_unknownE8[3];               // +0xe8
    float                                m_distanceFactor;             // +0xf4  times the distance, plus m_amountNear
    float                                m_amountNear;                 // +0xf8
    float                                m_unknownFC[6];               // +0xfc  only the constructor sets them
    EffectRange                          m_lifetime;                   // +0x114  in seconds
    EffectRange                          m_startSize;                  // +0x11c  in pixels, for a screen 1280 pixels wide in the file
    EffectRange                          m_endSize;                    // +0x124
    int                                  m_unknown12C;                 // +0x12c
    int                                  m_kind;                       // +0x130  3: ribbons, with two particles for each piece
    int                                  m_numColors;                  // +0x134  in a row of the table
    int                                  m_numRows;                    // +0x138  every particle takes a row by chance
    int                                  m_unknown13C;                 // +0x13c
    unsigned char*                       m_colors;                     // +0x140  the table, four bytes for each colour
    int                                  m_unknown144;                 // +0x144
    NodeReference<HighCapacityEmitter>   m_emitter;                    // +0x148
    std::list<int, HeapAllocator<int> >  m_unknown14C;                 // +0x14c  the type of the entries is a guess
    int                                  m_numParticlesPerPiece;       // +0x158  5 for ribbons, else 1; the name is a guess
    bool                                 m_isRare;                     // +0x15c  m_startAmount is between 0 and 1
    bool                                 m_dependsOnDistance;          // +0x15d  m_distanceFactor counts
    bool                                 m_isLocal;                    // +0x15e  the particles move with the effect
};

// Only what the emitters use.
class HighCapacityComponent
{
public:
    static HighCapacityComponent* Create(HandlePool pool);             // 0x006b57f0
    void Init(HighCapacityRenderer* renderer, int unknown);            // 0x006b3d20

    char m_unknown00[0x2c0];                                           // +0x00
    int  m_lastPoint;                                                  // +0x2c0  of HighCapacityEmitterPointList
};

// One byte for each part.
struct ParticleColor
{
    ParticleColor& operator=(unsigned value)
    {
        *(unsigned*)this = value;
        return *this;
    }

    unsigned char m_parts[4];
};

struct HighCapacityParticle
{
    HighCapacityParticle& operator=(const HighCapacityParticle& other);// 0x006b3c50

    Vec3  m_position;                                                  // +0x00
    Vec3  m_velocity;                                                  // +0x0c
    float m_startTime;                                                 // +0x18
    float m_lifetime;                                                  // +0x1c  in seconds
    float m_startSize;                                                 // +0x20
    float m_sizeChange;                                                // +0x24  over the whole lifetime
    ParticleColor m_color;                                             // +0x28  the component sets it later
    float m_random;                                                    // +0x2c  from 0 to 1; the component sets it
};

struct HighCapacityParticleState
{
    int   m_firstColor;                                                // +0x00  in the color table of the component
    float m_inverseLifetime;                                           // +0x04
};
}
