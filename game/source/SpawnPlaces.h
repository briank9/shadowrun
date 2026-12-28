// The places on the map where characters came to life lately. The names are ours; only what the files here use so far.
#pragma once

#include "AIMap.h"
#include "Array.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "Thread.h"

namespace gaia
{
class SpawnPlaces
{
public:
    SpawnPlaces();                                                     // 0x005f37e0
    void FindPlace(const TeamId& team, Vec3& place, Angles& angles, const Array<ObjectHandle<Node> >& places, int unknown1,
                   int unknown2);                                      // 0x005f3f00
    void Clear();                                                      // 0x005f3800
    void Update();                                                     // 0x005f2890  empty

private:
    struct Place
    {
        AIMap::PositionInfo m_position;                                // +0x00
        float               m_time;                                    // +0x24  a guess: places are avoided for some seconds
    };
    typedef std::vector<Place, HeapAllocator<Place> > Places;

    Places        m_places;                                            // +0x00
    Generic::Lock m_lock;                                              // +0x10
};
}
