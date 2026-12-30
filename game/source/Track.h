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
    // INLINE: 00797ff0 ?Add@SampleHistory@@QAEXM@Z
    void Add(float value)
    {
        int next = m_next;
        m_values[next] = value;
        next++;
        m_next = next != m_values.GetSize() ? next : 0;
    }
    const Array<float>& GetValues() const { return m_values; }
    float GetSum(float start) const;                                   // 0x008894b0
    // INLINE: 0088f120 ?GetAverage@SampleHistory@@QBEMXZ
    float GetAverage() const { return GetSum(0.0f) / m_values.GetSizeReference(); }

private:
    Array<float> m_values;                                             // +0x00
    Array<float> m_unknown08;                                          // +0x08  as long as the first one
    int          m_next;                                               // +0x10
};

namespace sr
{
// How the tracks decide whether a new value is needed. The rotations use the position's numbers except for the tolerance.
struct TrackSettings
{
    float m_shortestTime;                                              // +0x00  in seconds
    float m_unknown04;                                                 // +0x04
    float m_tolerance;                                                 // +0x08
    float m_unknown0C;                                                 // +0x0c
};
extern const TrackSettings kPositionSettings;                        // 0x00f61830
extern const TrackSettings kRotationSettings;                        // 0x00f61840
}

class PositionTrack
{
public:
    // For the files where the exe calls it; the others write ::new.
    static void* operator new(unsigned int size);                      // 0x004014fb
    // The two times limit how often NeedsUpdate wants a new value; the two tolerances say how far off the other side may be.
    PositionTrack(const Vec3& place, const Vec3& velocity, double time, float shortestTime, float unknown1, float tolerance, float unknown2);   // 0x00bcad20
    // INLINE: 00611eb0 ??1PositionTrack@@QAE@XZ
    // INLINE: 00612090 ??_GPositionTrack@@QAEPAXI@Z
    ~PositionTrack() {}

    // Whether the other side, which knows only the values up to now, must get the new one.
    bool NeedsUpdate(double time, const Vec3& place, int unknown, const Vec3& velocity);          // 0x00bc8e20
    // A new value. blendTime: for so long the old path goes over into the new one.
    void Update(double time, double receiveTime, const Vec3& place, float blendTime, int unknown1, float unknown2);     // 0x00bc9db0
    Vec3 GetAt(double time);                                           // 0x00bc9290
    // Goes to the place of the last update at once.
    void Finish();                                                     // 0x00bca6b0
    // Whether nothing has come for more than a second.
    bool IsOld(double time);                                           // 0x00bc88a0
    // The next GetAt counts the time anew.
    void ForgetLastTime() { m_lastTime = -1.0; }
    const Vec3& GetPosition() const { return m_position; }
    const Vec3& GetVelocity() const { return m_velocity; }
    const float& GetUnknownD0() const { return m_unknownD0; }
    double GetUnknown30() const { return m_unknown30; }
    void SetVelocity(const Vec3& velocity) { m_velocity = velocity; }
    // The object has just been thrown.
    // INLINE: 0093ee50 ?StartThrow@PositionTrack@@QAEXXZ
    void StartThrow()
    {
        m_isThrown = true;
        m_unknownC4 = 0;
        m_unknownC8 = 0.0f;
    }

private:
    char          m_unknown00[0x10];                                   // +0x00
    Vec3          m_position;                                          // +0x10  from the last update
    Vec3          m_velocity;                                          // +0x1c  from the last update
    char          m_unknown28[8];                                      // +0x28
    double        m_unknown30;                                         // +0x30
    char          m_unknown38[0x48];                                   // +0x38
    SampleHistory m_intervals;                                         // +0x80  the times between the updates
    char          m_unknown94[0x2c];                                   // +0x94
    bool          m_isThrown;                                          // +0xc0  see StartThrow
    int           m_unknownC4;                                         // +0xc4
    float         m_unknownC8;                                         // +0xc8
    int           m_unknownCC;                                         // +0xcc
    float         m_unknownD0;                                         // +0xd0  the track of the rotation takes it over
    double        m_lastTime;                                          // +0xd8  of GetAt during a blend, -1: none
    char          m_unknownE0[0x20];                                   // +0xe0
};

class QuatTrack
{
public:
    // For the files where the exe calls it; the others write ::new.
    static void* operator new(unsigned int size);                      // 0x004014fb
    QuatTrack(const Quaternion& rotation, const Quaternion& unknown, double time, float shortestTime, float unknown1, float tolerance, float unknown2);   // 0x00bcaf90
    // INLINE: 00611ef0 ??1QuatTrack@@QAE@XZ
    // INLINE: 006120e0 ??_GQuatTrack@@QAEPAXI@Z
    ~QuatTrack() {}

    // Four times 0, for the start.
    // INLINE: 0093f2d0 ?NoStart@QuatTrack@@SAABUQuaternion@@XZ
    static const Quaternion& NoStart()
    {
        static const Quaternion zero(g_zero, g_zero, g_zero, g_zero);  // 0x0195a290
        return zero;
    }
    static const Quaternion& NoStartByCall();                          // 0x0093f2d0  for the places where the exe calls it
    bool NeedsUpdate(double time, const Quaternion& rotation);         // 0x00bc9840
    void Update(double time, double receiveTime, const Quaternion& rotation, float blendTime, int unknown1, float unknown2);   // 0x00bca9d0
    Quaternion GetAt(double time);                                     // 0x00bc9ab0
    void Finish();                                                     // 0x00bcad00

private:
    char          m_unknown00[0x90];                                   // +0x00
    SampleHistory m_intervals;                                         // +0x90
    char          m_unknownA4[0x5c];                                   // +0xa4
};

// The same for one angle.
class AngleTrack
{
public:
    AngleTrack(const float& angle, const float& speed, double time, float shortestTime, float unknown1, float tolerance, float unknown2);   // 0x00bcaeb0
    ~AngleTrack() {}

    bool NeedsUpdate(double time, const float& angle);                 // 0x00bc94a0
    void Update(double time, double receiveTime, const float& angle, float blendTime, int unknown1, float unknown2);   // 0x00bca6d0
    void GetAt(float& angle, double time);                             // 0x00bc9770
    void Finish();                                                     // 0x00bca9b0
    float GetAngle() const { return m_angle; }

private:
    char          m_unknown00[0x30];                                   // +0x00
    float         m_angle;                                             // +0x30  from the last update
    char          m_unknown34[0x1c];                                   // +0x34
    SampleHistory m_intervals;                                         // +0x50
    char          m_unknown64[0x3c];                                   // +0x64
};

// cl only writes the deleting destructors of the tracks where one is deleted, in the exe that is ~Collidable:
// INSTANTIATE: void DeleteTracks(PositionTrack* position, QuatTrack* rotation) { delete position; delete rotation; }
