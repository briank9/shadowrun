// The beams that an effect shoots, such as the flashes between two parts of a body.
#pragma once

#include "Array.h"
#include "Cachable.h"
#include "ClassData.h"
#include "FloatRange.h"
#include "ResourceId.h"
#include "SharedString.h"

namespace sr
{
class Object;

class SegmentEvent : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    SegmentEvent(ClassData* classData);
    virtual ~SegmentEvent();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Shoots one beam from a part of the first body to a part of the second one or in a random direction.
    void ShootBeam(Object* source, const Matrix4x3& place, Object* target);   // 0x007f76b0, not in SegmentEvent.cpp yet

    const FloatRange& GetPause() const { return m_unknown50; }
    // How long the effect shoots; Load reads it as a whole number.
    float GetTime() const { return *(const float*)&m_unknown64; }

    static NodeClassData* s_class;                                     // 0x01959538

private:
    FloatRange           m_duration;                                   // +0x40
    FloatRange           m_length;                                     // +0x48  when there is no target
    FloatRange           m_unknown50;                                  // +0x50  the time between two beams, by the look of srEvent
    ResourceId           m_segment;                                    // +0x58  how the beam looks
    float                m_spread;                                     // +0x60  the angle, when there is no target
    int                  m_unknown64;                                  // +0x64
    bool                 m_collides;                                   // +0x68  whether it stops at walls
    ResourceId           m_sourceEffect;                               // +0x70
    ResourceId           m_hitEffect;                                  // +0x78
    ResourceId           m_missEffect;                                 // +0x80
    Array<SharedString> m_sourceParts;                                 // +0x88  parts of the body; empty: any
    Array<SharedString> m_targetParts;                                 // +0x90
};
}
