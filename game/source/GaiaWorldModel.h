// The settings of the world of the game: which files hold the numbers and the state of its AI.
#pragma once

#include "WorldModel.h"

namespace gaia
{
// The game registers it under the name gaia::gaiaWorld::Model.
class gaiaWorldModel : public Havok::WorldModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    gaiaWorldModel(ClassData* classData);
    virtual ~gaiaWorldModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    // Without one the file "user.constants" is used.
    const ResourceId& GetUserConstants() const { return m_userConstants; }
    const ResourceId& GetTriggerList() const { return m_triggerList; }
    const ResourceId& GetWorldAI() const { return m_worldAI; }

    static Adept::EntityModelClassData* s_class;                       // 0x01279c28

private:
    ResourceId m_userConstants;                                        // +0x78
    ResourceId m_triggerList;                                          // +0x80  of the level, for the AI of the world
    ResourceId m_worldAI;                                              // +0x88
};
}
