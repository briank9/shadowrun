// Doors, lifts and other things that move between two places.
#pragma once

#include "SrObject.h"

namespace sr
{
class DeviceModel;

class Device : public Object
{
public:
    // For Entity::SetState and Entity::GetState. On the way the state is one of the middle two. The names are guesses.
    enum State { kOn = 5, kTurningOn = 6, kTurningOff = 7, kOff = 8 };

    static void RegisterClass();                                       // 0x008cec00
    static void UnregisterClass();                                     // 0x008cdcf0
    static Adept::Entity* Create(HandlePool pool);                     // 0x008cddb0
    static Adept::Entity* CreateAt(HandleIndex index);                 // 0x008ce140
    static void SaveNew(IO::Stream* stream, const Adept::EntityModel* model);         // 0x008ce330

    Device(ClassData* classData);                                      // 0x008cdd60
    virtual ~Device();                                                 // 0x008cdd10
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x008ce180
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x008ce260
    virtual void Vf2C(int step);                                       // 0x008ce490  an Adept::EntityStep*
    virtual int  SetState(int state, int unknown);                     // 0x008ced00

    static Adept::EntityClassData* s_class;                            // 0x01959ea4

private:
    void Move(float deltaTime, const DeviceModel* model);              // 0x008cddf0
    void StartMove(float unknown);                                     // 0x008ceb10

    Matrix4x3 m_onPlace;                                               // +0x350
    Matrix4x3 m_offPlace;                                              // +0x380
    bool      m_hasPlaces;                                             // +0x3b0  the first step works them out
    Vec3      m_velocity;                                              // +0x3b4
    Vec3      m_speedUp;                                               // +0x3c0  change of the velocity per second at the start
    Vec3      m_slowDown;                                              // +0x3cc  the same at the end
    Vec3      m_fullVelocity;                                          // +0x3d8
    float     m_duration;                                              // +0x3e4  of the whole way, in seconds
    double    m_startTime;                                             // +0x3e8
};
}
