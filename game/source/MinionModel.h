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

    // Minion reads them. The names are ours.
    ResourceId m_targetMinion;                                         // +0xf8  what comes when an enemy is near the place, or nothing
    ResourceId m_guardMinion;                                          // +0x100  what comes without one, or nothing
    float      m_targetRadius;                                         // +0x108  how near the enemy has to be
    Vec3       m_offset;                                               // +0x10c  where it appears, seen from the magician
    ResourceId m_unknown118;                                           // +0x118
    ResourceId m_targetSealEffect;                                     // +0x120  the seal on the enemy that it has to hunt
    ResourceId m_groundSealEffect;                                     // +0x128  the seal on the ground that it has to guard
};
}
