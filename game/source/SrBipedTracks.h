// What the things that a character throws or drops need: how they start in the network and which way they fly.
#pragma once

#include "GameMath.h"
#include "SrBiped.h"
#include "Track.h"

namespace sr
{
// Starts the tracks of an object that has a new place, so that the network does not blend from the old one.
__forceinline void Biped::TrackFrom(Object* object, const Vec3& position, const Quaternion& rotation, double time)
{
    if (!object->m_position)
    {
        object->m_position = new PositionTrack(position, Vec3::NullVectorByCall(), time, kPositionSettings.m_shortestTime,
                                               kPositionSettings.m_unknown04, kPositionSettings.m_tolerance, kPositionSettings.m_unknown0C);
        object->m_rotation = new QuatTrack(rotation, QuatTrack::NoStartByCall(), time, kRotationSettings.m_shortestTime,
                                           kRotationSettings.m_unknown04, kRotationSettings.m_tolerance, kRotationSettings.m_unknown0C);
    }
    else
    {
        object->m_position->Update(time, time, position, 0.1f, 1, 0.0f);
        object->m_rotation->Update(time, time, rotation, 0.1f, 1, 0.0f);
        object->m_position->Finish();
        object->m_rotation->Finish();
    }
}

// A direction of the place as the world sees it.
__forceinline Vec3 TurnVector(const Matrix4x3& place, const Vec3& v)
{
    Vec3 result;
    result.x = place.x.x * v.x + place.y.x * v.y + place.z.x * v.z;
    result.y = place.x.y * v.x + place.y.y * v.y + place.z.y * v.z;
    result.z = place.x.z * v.x + place.y.z * v.y + place.z.z * v.z;
    return result;
}
}
