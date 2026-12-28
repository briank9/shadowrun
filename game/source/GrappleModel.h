// The settings of the grappling hook.
#pragma once

#include "TechModel.h"
#include "GameMath.h"
#include "NumberList.h"

namespace sr
{
// The game registers it under the name sr::Grapple::Model.
class GrappleModel : public TechModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    GrappleModel(ClassData* classData);
    virtual ~GrappleModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    // INLINE: 007e21b0 ?GetNumber@GrappleModel@sr@@UAEHXZ
    virtual int GetNumber() { return 17; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957ca0

protected:
    ResourceId m_unknownB8;                                            // +0xb8
    float m_unknownC0;                                                 // +0xc0
    float m_unknownC4;                                                 // +0xc4
    float m_unknownC8;                                                 // +0xc8
    float m_unknownCC;                                                 // +0xcc
    float m_unknownD0;                                                 // +0xd0
    float m_unknownD4;                                                 // +0xd4
    float m_unknownD8;                                                 // +0xd8
    Vec3 m_unknownDC;                                                  // +0xdc
    ResourceId m_unknownE8;                                            // +0xe8
    ResourceId m_unknownF0;                                            // +0xf0
    ResourceId m_unknownF8;                                            // +0xf8
    ResourceId m_unknown100;                                           // +0x100
    ResourceId m_unknown108;                                           // +0x108
    ResourceId m_unknown110;                                           // +0x110
    ResourceId m_unknown118;                                           // +0x118
    ResourceId m_unknown120;                                           // +0x120
    ResourceId m_unknown128;                                           // +0x128
    ResourceId m_unknown130;                                           // +0x130
    ResourceId m_unknown138;                                           // +0x138
    Array<unsigned> m_unknown140;                                      // +0x140
    Array<unsigned> m_unknown148;                                      // +0x148
};
}
