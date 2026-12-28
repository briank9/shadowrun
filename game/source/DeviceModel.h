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

    float GetSpeed() const { return m_speed; }

    static Adept::EntityModelClassData* s_class;                       // 0x01957ccc

    Vec3  m_movement;                                                  // +0x338  from the place where the device is on to the other one
    float m_speed;                                                     // +0x344
    float m_speedUpTime;                                               // +0x348  in seconds
    float m_slowDownTime;                                              // +0x34c
};
}
