// The settings of the enhanced vision, which shows characters behind walls: three kinds of marks with three textures each.
#pragma once

#include "TechModel.h"
#include "FloatRange.h"
#include "NodeReference.h"

namespace Elemental { class BaseTexture; }

namespace sr
{
// The game registers it under the name sr::Vision::Model.
class VisionModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    VisionModel(ClassData* classData);
    virtual ~VisionModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 007e0ce0 ?GetNumber@VisionModel@sr@@UAEHXZ
    virtual int GetNumber() { return 14; }

    // The three textures of a mark, 0 to 2. 0 while the texture is still being loaded.
    Elemental::BaseTexture* GetMarkTextureA(int mark);
    Elemental::BaseTexture* GetMarkTextureB(int mark);
    Elemental::BaseTexture* GetMarkTextureC(int mark);
    Elemental::BaseTexture* GetTexture();

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c90

protected:
    Elemental::BaseTexture* LoadTexture(NodeReference<Elemental::BaseTexture>& texture, ResourceId id);

    float m_unknownB8;                                                 // +0xb8
    float m_unknownBC;                                                 // +0xbc
    FloatRange m_unknownC0;                                            // +0xc0
    float m_unknownC8;                                                 // +0xc8
    float m_unknownCC;                                                 // +0xcc
    float m_unknownD0;                                                 // +0xd0
    float m_unknownD4;                                                 // +0xd4
    float m_unknownD8;                                                 // +0xd8
    float m_unknownDC;                                                 // +0xdc
    ResourceId m_unknownE0;                                            // +0xe0
    ResourceId m_mark1AId;                                             // +0xe8
    ResourceId m_mark1BId;                                             // +0xf0
    ResourceId m_mark1CId;                                             // +0xf8
    ResourceId m_mark2AId;                                             // +0x100
    ResourceId m_mark2BId;                                             // +0x108
    ResourceId m_mark2CId;                                             // +0x110
    ResourceId m_mark3AId;                                             // +0x118
    ResourceId m_mark3BId;                                             // +0x120
    ResourceId m_mark3CId;                                             // +0x128
    ResourceId m_textureId;                                            // +0x130
    NodeReference<Elemental::BaseTexture> m_mark1A;                    // +0x138
    NodeReference<Elemental::BaseTexture> m_mark1B;                    // +0x13c
    NodeReference<Elemental::BaseTexture> m_mark1C;                    // +0x140
    NodeReference<Elemental::BaseTexture> m_mark2A;                    // +0x144
    NodeReference<Elemental::BaseTexture> m_mark2B;                    // +0x148
    NodeReference<Elemental::BaseTexture> m_mark2C;                    // +0x14c
    NodeReference<Elemental::BaseTexture> m_mark3A;                    // +0x150
    NodeReference<Elemental::BaseTexture> m_mark3B;                    // +0x154
    NodeReference<Elemental::BaseTexture> m_mark3C;                    // +0x158
    NodeReference<Elemental::BaseTexture> m_texture;                   // +0x15c
    float m_unknown160;                                                // +0x160
    float m_unknown164;                                                // +0x164
};
}
