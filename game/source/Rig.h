// A skeleton. The functions are at 0x0047c340-0x0047ce57.
#pragma once

#include "Cachable.h"
#include "ChannelData.h"

namespace FasaAnim
{
class Rig : public IO::Cachable
{
public:
    static void RegisterClass();                                       // 0x0047cc60  also makes the pose memory
    static void UnregisterClass();                                     // 0x0047cdd0
    static void* Create(HandlePool pool);                              // 0x0047c800

    Rig(ClassData* classData);
    virtual ~Rig();                                                    // 0x0047c340
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x0047c870
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x0047c8e0

    // For making a skeleton out of a pose. The poses that were there before are not given back.
    void SetRestPose(const ChannelData& pose);                         // 0x0047c3c0

    const ChannelData* GetNeutralPose() const { return m_neutralPose; }
    const ChannelData* GetRestPose() const { return m_restPose; }

    static NodeClassData* s_class;                                     // 0x01268e34

private:
    ChannelData* m_restPose;                                           // +0x40
    ChannelData* m_neutralPose;                                        // +0x44  no rotations and no movement
};

// Gets the pose of a skeleton when it is ready. The name comes from the type information.
class ApplyCallback
{
public:
    virtual void Apply(ChannelData* pose) = 0;
};
}
