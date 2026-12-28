// The pose of a skeleton: the rotations and places of its bones and other values. The functions are at 0x00471120-0x00471c1f.
// Only what the files here use.
#pragma once

#include "Node.h"

namespace FasaAnim
{
class ChannelData : public Node
{
public:
    ChannelData& CopyPose(const ChannelData& other);                   // 0x00471220
    void ForgetEvents() { m_numEvents = 0; }

private:
    int   m_sizes[5];                                                  // +0x0c
    int   m_numEvents;                                                 // +0x20  the name is a guess
    char* m_data;                                                      // +0x24
    int   m_dataSize;                                                  // +0x28
    int   m_places[5];                                                 // +0x2c
};

// All three are written with vectors of the processor. The names of the first two are guesses.
void MixPose(float weight, ChannelData* pose, const ChannelData* other);   // 0x004c0b20
void AddPose(float weight, ChannelData* pose, const ChannelData* other);   // 0x004c1a00
void FinishPose(ChannelData* pose, const ChannelData* other);          // 0x004c3d80

// The poses that a thread works with.
struct PoseMemory
{
    ChannelData* m_poses[4];
};
}
