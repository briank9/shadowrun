// Smooth movement of objects whose place comes over the network: a track blends from the old path to the new one.
// The code of the classes is at 0x00bc8e20-0x00bcaf90. Only what the files here use.
#pragma once

#include "Array.h"
#include "GameMath.h"

// The newest values in a ring.
class SampleHistory
{
public:
    SampleHistory(int count, float value);                             // 0x0079c2c0
    // INLINE: 00611dc0 ??1SampleHistory@@QAE@XZ
    ~SampleHistory() {}

    // In the place of the oldest one.
    void Add(const float& value)
    {
        int next = m_next;
        m_values[next] = value;
        next++;
        m_next = next == m_values.GetSize() ? 0 : next;
    }
    float GetSum(float start) const;                                   // 0x008894b0
    // INLINE: 0088f120 ?GetAverage@SampleHistory@@QBEMXZ
    float GetAverage() const { return GetSum(0.0f) / m_values.GetSizeReference(); }

private:
    Array<float> m_values;                                             // +0x00
    Array<float> m_unknown08;                                          // +0x08  as long as the first one
    int          m_next;                                               // +0x10
};

class PositionTrack
{
public:
    // INLINE: 00611eb0 ??1PositionTrack@@QAE@XZ
    // INLINE: 00612090 ??_GPositionTrack@@QAEPAXI@Z
    ~PositionTrack() {}

    Vec3 GetAt(double time);                                           // 0x00bc9290
    // The next GetAt counts the time anew.
    void ForgetLastTime() { m_lastTime = -1.0; }
    const Vec3& GetVelocity() const { return m_velocity; }

private:
    char          m_unknown00[0x1c];                                   // +0x00
    Vec3          m_velocity;                                          // +0x1c  from the last update
    char          m_unknown28[0x58];                                   // +0x28
    SampleHistory m_intervals;                                         // +0x80  the times between the updates
    char          m_unknown94[0x44];                                   // +0x94
    double        m_lastTime;                                          // +0xd8  of GetAt during a blend, -1: none
    char          m_unknownE0[0x20];                                   // +0xe0
};

class QuatTrack
{
public:
    // INLINE: 00611ef0 ??1QuatTrack@@QAE@XZ
    // INLINE: 006120e0 ??_GQuatTrack@@QAEPAXI@Z
    ~QuatTrack() {}

    Quaternion GetAt(double time);                                     // 0x00bc9ab0

private:
    char          m_unknown00[0x90];                                   // +0x00
    SampleHistory m_intervals;                                         // +0x90
    char          m_unknownA4[0x4c];                                   // +0xa4
};

// cl only writes the deleting destructors of the tracks where one is deleted, in the exe that is ~Collidable:
// INSTANTIATE: void DeleteTracks(PositionTrack* position, QuatTrack* rotation) { delete position; delete rotation; }
