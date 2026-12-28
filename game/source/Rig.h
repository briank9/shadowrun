// A skeleton. The functions are at 0x0047c340-0x0047c910. Only what the files here use.
#pragma once

#include "Cachable.h"
#include "ChannelData.h"

namespace FasaAnim
{
class Rig : public IO::Cachable
{
public:
    const ChannelData* GetNeutralPose() const { return m_neutralPose; }
    const ChannelData* GetRestPose() const { return m_restPose; }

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
