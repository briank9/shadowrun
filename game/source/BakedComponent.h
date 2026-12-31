// The part of an effect in the world that holds and draws particles that a prepared resource describes. It is the same as Component,
// only that nothing works out the particles one by one. The names of the members are ours.
#pragma once

#include "Component.h"
#include "ElementalSortedPrimitive.h"
#include "Layer.h"
#include "NodeReference.h"

namespace PixelStorm
{
class BakedComponent : public Elemental::SortedPrimitive
{
public:
    static void RegisterClass();
    static void UnregisterClass();

    BakedComponent(ClassData* classData);
    virtual ~BakedComponent();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void Draw(Elemental::Snapshot* snapshot, Elemental::ParameterScope* scope);
    virtual void Start(int unknown) = 0;
    virtual bool Update(int unknown) = 0;
    virtual void StopEmitting();                                       // the particles that are there live on
    virtual void KillAll() = 0;
    virtual bool IsFinished();
    bool AlwaysTrue();                                                 // 0x006ba0e0

    void InitFromModule(const BakedModule* module, int unknown);
    void StopRepeating();
    float* GetParticle(int i);

    void SetEffect(Elemental::Element* effect) { m_effect = effect; }
    const Elemental::Bounds& GetBounds() const { return m_effectBounds; }
    bool HasEnd() const { return m_hasEnd; }
    bool IsLooping() const { return m_emits; }

    static NodeClassData* s_class;                                     // 0x01941a84

protected:
    enum { kHasEnd = 1, kEmits = 2 };
    // Among the values of a drawing step.
    enum { kFirstNumber = 0x37, kNumDrawnParticles = 0x38 };

    float                      m_values[kNumParticleValues];           // +0xf0
    unsigned short             m_numParticles;                         // +0x130  for how many there is room
    unsigned short             m_numTextures;                          // +0x132  a guess: width times height
    unsigned short             m_particleSize;                         // +0x134  in floats
    unsigned short             m_unknown136;                           // +0x136
    NodeReference<BakedModule> m_module;                               // +0x138
    Elemental::Element*        m_effect;                               // +0x13c
    unsigned char              m_firstParticle;                        // +0x140  in floats
    unsigned char              m_height;                               // +0x141
    Elemental::Bounds          m_effectBounds;                         // +0x150
    union                                                              // +0x180
    {
        unsigned m_flags;
        struct
        {
            unsigned m_hasEnd : 1;
            unsigned m_emits : 1;
        };
    };
    Matrix4x3                  m_place;                                // +0x190  relative to the effect
    Matrix4x3                  m_lastPlace;                            // +0x1c0  of the effect, one step before
    double                     m_startTime;                            // +0x1f0
    float                      m_emitterAge;                           // +0x1f8  0 to 1
    float                      m_emitterAgeStep;                       // +0x1fc  1 / lifetime
    float                      m_emitterPhase;                         // +0x200
    unsigned short             m_numAlive;                             // +0x204
    unsigned short             m_first;                                // +0x206  the particles stand in a ring
    unsigned short             m_last;                                 // +0x208
};
}
