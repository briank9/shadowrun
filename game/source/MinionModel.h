// The settings of the magic that summons a minion.
#pragma once

#include "MagicModel.h"
#include "GameMath.h"

namespace sr
{
// The game registers it under the name sr::Minion::Model.
class MinionModel : public MagicModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static void* Create(HandlePool pool);

    MinionModel(ClassData* classData);
    virtual ~MinionModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);
    // INLINE: 007e3710 ?GetNumber@MinionModel@sr@@UAEHXZ
    virtual int GetNumber() { return 0; }

    static Adept::ComponentModelClassData* s_class;                    // 0x01957cac

protected:
    ResourceId m_unknownF8;                                            // +0xf8
    ResourceId m_unknown100;                                           // +0x100
    float m_unknown108;                                                // +0x108
    Vec3 m_unknown10C;                                                 // +0x10c
    ResourceId m_unknown118;                                           // +0x118
    ResourceId m_unknown120;                                           // +0x120
    ResourceId m_unknown128;                                           // +0x128
};
}
