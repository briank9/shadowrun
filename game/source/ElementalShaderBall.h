// What a surface looks like. The name of the class comes from the exe. Only what the files here use.
#pragma once

#include "Cachable.h"
#include "NodeReference.h"

namespace Elemental
{
struct ShapeStatistics;
struct TextureList;
struct Technique;
class ParameterScope;
class Shader;
class Snapshot;

class ShaderBall : public IO::Cachable
{
public:
    virtual void Vf0E();                                               // not understood
    virtual int CollectTextures(TextureList* textures);                // 0x0055ecc0

    // The one that fits best at this place. 0 when it is not loaded yet.
    Technique* ChooseTechnique(Snapshot* snapshot, ParameterScope* scope);   // 0x0055fc70
    // False when there is no room for them.
    bool AddTextures(Snapshot* snapshot, ParameterScope* scope);       // 0x0055e760

    int   m_unknown40[6];                                              // +0x40
    float m_textureScale;                                              // +0x58  the name is a guess
    int   m_unknown5C[5];                                              // +0x5c
    NodeReference<Shader> m_shader;                                    // +0x70
};
}
