// The pose of a skeleton: the rotations and places of its bones and other values. The functions are at 0x00471120-0x00471c1f.
#pragma once

#include "Node.h"
#include "Vec4.h"

namespace IO { class Stream; }

namespace FasaAnim
{
// Something that happens at one frame of an animation. It is written part by part, see WriteValue.
struct __declspec(align(16)) ClipEvent
{
    // INLINE: 004be7a0 ??4ClipEvent@FasaAnim@@QAEAAU01@ABU01@@Z
    ClipEvent& operator=(const ClipEvent& other)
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
    int  m_unknown38[2];                                               // +0x38  written as zero
};

class ChannelData : public Node
{
public:
    static void RegisterClass();                                       // 0x004715a0
    static void UnregisterClass();                                     // 0x00471120
    static void* Create(HandlePool pool);                              // 0x004713c0

    ChannelData(ClassData* classData);                                 // 0x00471150
    virtual ~ChannelData();                                            // 0x00471410
    virtual void Load(IO::Stream* stream, const ClassKey& key, ErrorList* errors);   // 0x00471a90
    virtual void Save(IO::Stream* stream, ErrorList* errors);          // 0x004718f0

    // Gets the memory. The numbers are rounded up to whole groups of 128 bytes.
    void Allocate(int numRotations, int numPositions, int numVectors, int numNumbers, int maxEvents);   // 0x004716e0
    void AllocateLike(const ChannelData& other);                       // 0x004717c0
    // No rotation, no movement, no events.
    void Reset();                                                      // 0x00471440
    void Assign(const ChannelData& other);                             // 0x00471c00
    ChannelData& CopyPose(const ChannelData& other);                   // 0x00471220
    void ForgetEvents() { m_numEvents = 0; }
    int GetNumEvents() const { return m_numEvents; }

    // The memory of all five lists, and where in it one of them begins. For code that reads several at once.
    char* GetData() const { return m_data; }
    int GetPlace(int list) const { return m_places[list]; }

    Quaternion* GetRotations() const { return (Quaternion*)(m_data + m_places[0]); }
    Vec4* GetPositions() const { return (Vec4*)(m_data + m_places[1]); }
    Vec4* GetVectors() const { return (Vec4*)(m_data + m_places[2]); }
    float* GetNumbers() const { return (float*)(m_data + m_places[3]); }
    ClipEvent* GetEvents() const { return (ClipEvent*)(m_data + m_places[4]); }

    // The lists of rotations, positions, vectors and numbers have room for a whole number of groups of 128 bytes.
    int   m_numRotations;                                              // +0x0c
    int   m_numPositions;                                              // +0x10
    int   m_numVectors;                                                // +0x14
    int   m_numNumbers;                                                // +0x18
    int   m_maxEvents;                                                 // +0x1c
    int   m_numEvents;                                                 // +0x20

    static NodeClassData* s_class;                                     // 0x01268d00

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
    PoseMemory();                                                      // 0x00403020
    ~PoseMemory()
    {
        if (m_poses[0])
            m_poses[0]->Release();
        if (m_poses[1])
            m_poses[1]->Release();
        if (m_poses[2])
            m_poses[2]->Release();
        if (m_poses[3])
            m_poses[3]->Release();
    }

    ChannelData* m_poses[4];
};
}

namespace IO
{
Stream* WriteValue(Stream* stream, const FasaAnim::ClipEvent& value);  // 0x0048f3f0
}
