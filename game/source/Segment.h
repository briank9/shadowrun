// How a beam looks, such as the trace of a bullet.
#pragma once

#include "Cachable.h"
#include "ClassData.h"
#include "ElementalShaderBall.h"
#include "NodeReference.h"

namespace sr
{
class Segment : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    Segment(ClassData* classData);
    virtual ~Segment();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    const NodeReference<Elemental::ShaderBall>& GetShaderBall() const { return m_shaderBall; }
    const ResourceId& GetShaderBallId() const { return m_shaderBallId; }
    float GetUnknown40() const { return m_unknown40; }
    float GetUnknown44() const { return m_unknown44; }

    static NodeClassData* s_class;                                     // 0x0195953c

private:
    float                                m_unknown40;                  // +0x40  both go to the corner points
    float                                m_unknown44;                  // +0x44
    NodeReference<Elemental::ShaderBall> m_shaderBall;                 // +0x48
    ResourceId                           m_shaderBallId;               // +0x50
};
}
