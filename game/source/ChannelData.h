// The pose of a skeleton: the rotations and places of its bones and other values. The functions are at 0x00471120-0x00471c1f.
// Only what the files here use.
#pragma once

#include "Node.h"
#include "Vec4.h"

namespace FasaAnim
{
// Something that happens in a pose. Laid out like ClipEvent. The fields are read in no function that was found.
struct __declspec(align(16)) PoseEvent
{
    // INLINE: 004be7a0 ??4PoseEvent@FasaAnim@@QAEAAU01@ABU01@@Z
    PoseEvent& operator=(const PoseEvent& other)
    {
        m_unknown00 = other.m_unknown00;
        m_unknown10 = other.m_unknown10;
        m_kind = other.m_kind;
        m_frame = other.m_frame;
        m_unknown28 = other.m_unknown28;
        m_bone = other.m_bone;
        m_unknown30[0] = other.m_unknown30[0];
        m_unknown30[1] = other.m_unknown30[1];
        return *this;
    }

    Vec4 m_unknown00;                                                  // +0x00
    Vec4 m_unknown10;                                                  // +0x10
    int  m_kind;                                                       // +0x20
    int  m_frame;                                                      // +0x24
    int  m_unknown28;                                                  // +0x28
    int  m_bone;                                                       // +0x2c
    int  m_unknown30[2];                                               // +0x30
};

class ChannelData : public Node
{
public:
    ChannelData& CopyPose(const ChannelData& other);                   // 0x00471220
    void ForgetEvents() { m_numEvents = 0; }

    Quaternion* GetRotations() const { return (Quaternion*)(m_data + m_places[0]); }
    Vec4* GetPositions() const { return (Vec4*)(m_data + m_places[1]); }
    Vec4* GetVectors() const { return (Vec4*)(m_data + m_places[2]); }
    float* GetNumbers() const { return (float*)(m_data + m_places[3]); }
    PoseEvent* GetEvents() const { return (PoseEvent*)(m_data + m_places[4]); }

    // The lists of rotations, positions, vectors and numbers have room for a whole number of groups of 128 bytes.
    int   m_numRotations;                                              // +0x0c
    int   m_numPositions;                                              // +0x10
    int   m_numVectors;                                                // +0x14
    int   m_numNumbers;                                                // +0x18
    int   m_unknown1C;                                                 // +0x1c
    int   m_numEvents;                                                 // +0x20

private:
    char* m_data;                                                      // +0x24
    int   m_dataSize;                                                  // +0x28
    int   m_places[5];                                                 // +0x2c  where the lists are in the data, in bytes
};

// All three are written with vectors of the processor. The names of the first two are guesses.
void MixPose(float weight, ChannelData* pose, const ChannelData* other);   // 0x004c0b20
void AddPose(float weight, ChannelData* pose, const ChannelData* other);   // 0x004c1a00
void CopyPose(ChannelData* pose, const ChannelData* other);            // 0x004c3d80

// The poses that a thread works with.
struct PoseMemory
{
    ChannelData* m_poses[4];
};
}
