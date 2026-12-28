// The settings of a world of Shadowrun.
#pragma once

#include "GaiaWorldModel.h"

namespace sr
{
// The game registers it under the name sr::srWorld::Model.
class srWorldModel : public gaia::gaiaWorldModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    srWorldModel(ClassData* classData);
    virtual ~srWorldModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);

    static Adept::EntityModelClassData* s_class;                       // 0x01959514

private:
    ResourceId m_unknown90;                                            // +0x90  nothing in the functions here says what it is
};
}
