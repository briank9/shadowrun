// The numbers with which the updates make their tracks, see Track.h. The names are ours.
#pragma once

#include "Track.h"

namespace sr
{
// The values are here for the files that know them in the exe; Track.h only declares them.
extern __declspec(selectany) const TrackSettings kPositionSettings = { 0.0333f, 0.1f, 0.002f, 0.1f };                  // 0x00f61830
extern __declspec(selectany) const TrackSettings kRotationSettings = { 0.0333f, 0.1f, 0.0001f, 0.1f };                 // 0x00f61840
static const float kBipedTolerance = 0.05f;                            // 0x00f61814  in meters
}
