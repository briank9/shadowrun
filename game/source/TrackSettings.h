// The numbers with which the updates make their tracks, see Track.h. The names are ours.
#pragma once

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
static const TrackSettings kPositionSettings = { 0.0333f, 0.1f, 0.002f, 0.1f };                  // 0x00f61830
static const TrackSettings kRotationSettings = { 0.0333f, 0.1f, 0.0001f, 0.1f };                 // 0x00f61840
static const float kBipedTolerance = 0.05f;                            // 0x00f61814  in meters
}
