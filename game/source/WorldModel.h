// The settings of a world with physics.
#pragma once

#include "AdeptWorldModel.h"

namespace Havok
{
// The game registers it under the name Havok::World::Model.
class WorldModel : public Adept::WorldModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    WorldModel(ClassData* classData);
    virtual ~WorldModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::EntityModelClassData* s_class;                       // 0x01279f40
};
}
