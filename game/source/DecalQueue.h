// The decals (pictures on walls and floors) that wait to be made.
#pragma once

#include "GameMath.h"
#include "ResourceId.h"

class DecalQueue
{
public:
    void Push(const ResourceId& decal, const Matrix4x3& place);        // 0x004d9a80
};

// The object behind 0x01279050 belongs to the threads of the game; the names are ours, and only this one member is known here.
struct FrameData
{
    char        m_unknown00[0x44];
    DecalQueue* m_decals;                                              // +0x44
};
extern FrameData* g_frameData;                                         // 0x01279050
