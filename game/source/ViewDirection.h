// The direction from a viewer to a point, in the world and as the viewer sees it. The angles and lengths are only worked out when somebody asks for them.
#pragma once

#include "GameMath.h"
#include <math.h>

namespace gaia
{
// The frame of Bot_Team::Update (0x008155d0) is aligned for it. The name is ours.
struct __declspec(align(16)) ViewDirection
{
    ViewDirection() { Clear(); }
    // From the place and the direction of a viewer to a point.
    // 0x00815210
    ViewDirection(const Matrix4x3& viewer, const Vec3& point)
    {
        Clear();
        Set(viewer, point);
    }
    void Clear();                                                      // 0x005f8db0
    ViewDirection& operator=(const ViewDirection& other);              // 0x005d0a40
    void Set(const Matrix4x3& viewer, const Vec3& point);              // 0x005f9820
    // The same, with the copy of the matrix in place.
    void SetFrom(const Matrix4x3& viewer, const Vec3& point);          // 0x005f9870
    // Whether the point is in front of the viewer; 3 asks for less than 22.5 degrees, 0 for nothing.
    bool IsInFront(int sideways, int upwards);                         // 0x005f8eb0
    // Limits below 0 ask for nothing.
    bool IsWithinAngles(float sideways, float upwards);                // 0x005f97a0
    float GetWorldYaw();                                               // 0x005f8fc0
    float GetWorldPitch();                                             // 0x005f9090
    // As the viewer sees it.
    float GetYaw();                                                    // 0x005f91a0
    float GetPitch();                                                  // 0x005f9270
    float GetDistance()
    {
        if (m_hasDistance)
            return m_distance;
        float distance = sqrtf(m_distanceSquared);
        m_distance = distance;
        m_hasDistance = true;
        return distance;
    }

    // The same, built into the function that calls it.
    __forceinline float LookUpDistance()
    {
        float distance;
        if (m_hasDistance)
            distance = m_distance;
        else
        {
            distance = (float)sqrt((double)m_distanceSquared);
            m_distance = distance;
            m_hasDistance = true;
        }
        return distance;
    }
    // The same as GetDistance, for the callers that do not contain it.
    float CallGetDistance() const;                                     // 0x005cea10
    // 0x00598ba0
    Angles GetAngles() const
    {
        Angles angles(m_way);
        return Angles(angles.pitch, angles.yaw, angles.roll);
    }

    // As the viewer sees it. 0x00802640, the exe calls it everywhere
    __declspec(noinline) Angles GetLocalAngles() const
    {
        Angles angles(m_localWay);
        return Angles(angles.pitch, angles.yaw, angles.roll);
    }

    // The functions of Threat and of the players look at these themselves.
    void Compute();                                                    // 0x005f9470
    void ComputeFlatDistance();                                        // 0x005f8e70

    float         m_worldPitch;                                        // +0x00
    float         m_worldYaw;                                          // +0x04
    mutable float m_distance;                                          // +0x08
    float         m_distanceSquared;                                   // +0x0c
    float         m_flatDistance;                                      // +0x10  without the height
    float         m_pitch;                                             // +0x14
    float         m_yaw;                                               // +0x18
    // Whether the values above are worked out already.
    bool          m_hasWorldPitch;                                     // +0x1c
    bool          m_hasWorldYaw;                                       // +0x1d
    mutable bool  m_hasDistance;                                       // +0x1e
    bool          m_hasFlatDistance;                                   // +0x1f
    bool          m_hasPitch;                                          // +0x20
    bool          m_hasYaw;                                            // +0x21
    Matrix4x3     m_viewer;                                            // +0x30
    Vec3          m_point;                                             // +0x60
    Vec3          m_way;                                               // +0x6c  from the viewer to the point
    Vec3          m_localWay;                                          // +0x78  as the viewer sees it
    bool          m_isSet;                                             // +0x84
};
}
