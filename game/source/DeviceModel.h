// The settings of a device, an object of the map that can be switched, such as a door or a lift.
#pragma once

#include "ObjectModel.h"
#include "GameMath.h"

namespace sr
{
// The game registers it under the name sr::Device::Model.
class DeviceModel : public ObjectModel
{
public:
    static void RegisterClass();
    static void UnregisterClass();
    static Adept::EntityModel* Create(HandlePool pool);

    DeviceModel(ClassData* classData);
    virtual ~DeviceModel();
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);
    virtual void Save(IO::Stream* stream, ErrorList* errors);
    virtual void SaveNewEntity(IO::Stream* stream);

    static Adept::EntityModelClassData* s_class;                       // 0x01957ccc

protected:
    Vec3 m_unknown338;                                                 // +0x338
    float m_unknown344;                                                // +0x344
    float m_unknown348;                                                // +0x348
    float m_unknown34C;                                                // +0x34c
};
}
