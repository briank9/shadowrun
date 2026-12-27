// The settings of a kind of object that takes part in the physics.
#pragma once

#include "AdeptWorldModel.h"
#include "Array.h"
#include "MaterialId.h"
#include "ResourceId.h"

namespace Havok
{
// The game registers it under the name Havok::Collidable::Model.
class CollidableModel : public Adept::EntityModel
{
public:
    static void RegisterClass();                                       // 0x0061aae0
    static void UnregisterClass();                                     // 0x0061a850

    CollidableModel(ClassData* classData);                             // 0x0061a920
    virtual ~CollidableModel();                                        // 0x0061a970
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0061abe0
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0061aa50
    virtual void SaveNewEntity(IO::Stream* stream);                    // 0x0061a880

    Array<ResourceId> m_shapes;                                        // +0x60  loaded together with the settings
    ResourceId        m_body;                                          // +0x68  the file with the glue and its bodies
    ResourceId        m_hitEffect;                                     // +0x70  0: none
    MaterialId        m_material;                                      // +0x78
    int               m_pickupPriority;                                // +0x7c  which of several things a character picks up
    bool              m_isLit;                                         // +0x80  gets a record in the light manager; the name is a guess
    bool              m_isMovable;                                     // +0x81  the name is a guess
};
}
