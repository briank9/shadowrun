// The shaders of the graphics library. The name of the class comes from the exe, the others are ours. Only what the files here use.
#pragma once

#include "Array.h"
#include "ArrayList.h"
#include "ElementalSnapshot.h"
#include "Node.h"
#include "ResourceId.h"

namespace DirectX { class Effect; }

namespace Elemental
{
// Bucket 0 is none.
bool IsDrawnAtOnce(int bucket);                                        // 0x005784b0

// One way to draw with a shader. The names are ours.
struct ShaderPass
{
    struct Step
    {
        int m_target;                                                  // +0x00  the picture that it draws into
        int m_unknown04[3];                                            // +0x04
    };

    int   m_unknown00[2];                                              // +0x00
    bool  m_isSimple;                                                  // +0x08  one step without a target of its own
    int   m_unknown0C[3];                                              // +0x0c
    Step* m_steps;                                                     // +0x18
};

class Shader : public Node
{
public:
    struct TextureSlot
    {
        int   m_number;                                                // +0x00
        void* m_place;                                                 // +0x04  as Direct3D knows it
        int   m_unknown08[2];                                          // +0x08
    };

    const TextureSlot* FindTexture(int number);                        // 0x00579180
    // INLINE: 00576390 ?DrawsDepth@Shader@Elemental@@QBE_NXZ
    bool DrawsDepth() const { return m_drawsDepth; }
    // INLINE: 005763a0 ?CastsShadowNow@Shader@Elemental@@QBE_NXZ
    bool CastsShadowNow() const { return m_castsShadow && !g_setting0110128c && g_setting01101278; }

    struct Pass
    {
        int m_bucket;                                                  // +0x00  0: is drawn at once
        int m_unknown04[7];                                            // +0x04
    };

    static NodeClassData* s_class;                                     // 0x01279bdc

    int         m_unknown0C;                                           // +0x0c
    ResourceId  m_id;                                                  // +0x10  a guess, it is the key in the list of all shaders
    DirectX::Effect* m_effect;                                         // +0x18  the shaders as Direct3D knows them
    float       m_mix;                                                 // +0x1c
    bool        m_unknown20;                                           // +0x20
    bool        m_isMix;                                               // +0x21  of two shaders
    ShaderPass** m_shaderPasses;                                       // +0x24  one for each bucket
    bool        m_drawsDepth;                                          // +0x28  this name and the next are guesses
    bool        m_castsShadow;                                         // +0x29
    Array<Pass> m_passes;                                              // +0x2c
    int         m_unknown34[6];                                        // +0x34
    ArrayList<TextureSlot> m_textureSlots;                             // +0x4c
};
}
// INLINE: 00564c10 ??A?$Array@UPass@Shader@Elemental@@@@QAEAAUPass@Shader@Elemental@@H@Z
// INLINE: 00564c20 ?GetSize@?$Array@UPass@Shader@Elemental@@@@QBEHXZ
// INSTANTIATE: template class Array<Elemental::Shader::Pass>;
