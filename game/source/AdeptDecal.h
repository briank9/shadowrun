// The settings of a kind of decal, a picture on walls and floors. The name of the class comes from the exe, those of the functions are ours.
#pragma once

#include "Array.h"
#include "Cachable.h"
#include "FloatRange.h"
#include "NodeReference.h"
#include "ResourceId.h"
#include "Vec4.h"

namespace Elemental
{
class ShaderBall;
}

namespace Adept
{
class Decal : public IO::Cachable
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);                              // 0x0050fbd0

    Decal(ClassData* classData);                                       // 0x0050f9f0
    virtual ~Decal();                                                  // 0x0050fb50
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0050ffc0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x005100f0

    // The files give the parts of the picture in pixels. False when the picture is not there yet.
    bool NormalizeFrames();                                            // 0x0050fc00

    static NodeClassData* s_class;                                     // 0x012792f4

    int                              m_maxVertices;                    // +0x40  of all decals of this kind; in versions from 2 on
    float                            m_probability;                    // +0x44  that there is a decal at all
    Array<Vec4>                      m_frames;                         // +0x48  parts of the picture, one is chosen by chance
    float                            m_width;                          // +0x50
    float                            m_height;                         // +0x54
    FloatRange                       m_scale;                          // +0x58
    unsigned                         m_color;                          // +0x60
    NodeReference<Elemental::ShaderBall> m_shaderBall;                 // +0x64
    ResourceId                       m_shaderBallId;                   // +0x68
};
}
