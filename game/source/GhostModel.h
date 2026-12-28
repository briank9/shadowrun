// The settings of the magic that turns a character into smoke. The game calls it Ghost in its classes.
#pragma once

#include "MagicModel.h"
#include "MoveValues.h"
#include "NodeReference.h"
#include "Vec4.h"

namespace Elemental { class BaseTexture; }

namespace sr
{
class Biped;

// The game registers it under the name sr::Ghost::Model.
class GhostModel : public MagicModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    GhostModel(ClassData* classData);
    virtual ~GhostModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007df9d0 ?GetNumber@GhostModel@sr@@UAEHXZ
    virtual int GetNumber() { return 4; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957c80

public:
    float m_fadeTime;                                                 // +0xf8
    MoveValues m_unknownFC;                                            // +0xfc
    MoveValues m_unknown114;                                           // +0x114
    NodeReference<Elemental::BaseTexture> m_texture1;                  // +0x12c
    NodeReference<Elemental::BaseTexture> m_texture2;                  // +0x130
    NodeReference<Elemental::BaseTexture> m_texture3;                  // +0x134
    ResourceId m_textureId1;                                           // +0x138
    ResourceId m_textureId2;                                           // +0x140
    ResourceId m_textureId3;                                           // +0x148
    Vec3 m_unknown150;                                                 // +0x150
    Vec4 m_unknown160;                                                 // +0x160
    Vec4 m_unknown170;                                                 // +0x170
};
}
