// The places on the map where characters come to life, and those where they did lately. The names are ours.
#pragma once

#include "AIMap.h"
#include "Array.h"
#include "Node.h"
#include "ObjectHandle.h"
#include "Thread.h"

struct OrientedBox;

namespace gaia
{
class SpawnPlaces
{
public:
    SpawnPlaces();                                                     // 0x005f37e0
    // Picks a place and the direction to look in. With isTest it takes no notice of others and does not remember the place.
    void FindPlace(const TeamId& team, Vec3& place, Angles& angles, const Array<ObjectHandle<Node> >& points, int size,
                   bool isTest);                                       // 0x005f3f00
    void Clear();                                                      // 0x005f3800
    void Update();                                                     // 0x005f2890  empty

    // Where somebody came to life.
    struct Place
    {
        Place(const AIMap::PositionInfo& position, float time) : m_position(position), m_time(time) {}
        // Whether its five seconds are over.
        bool IsOver(const float& now) const
        {
            if (m_time + 5.0f < now)
                return true;
            return false;
        }
        const AIMap::PositionInfo& GetPosition() const { return m_position; }

        AIMap::PositionInfo m_position;                                // +0x00
        float               m_time;                                    // +0x24  when somebody came to life there
    };
    typedef std::vector<Place, HeapAllocator<Place> > Places;

private:
    // Goes through the places and holds the lock.
    class Iterator
    {
    public:
        Iterator(SpawnPlaces* places)
        {
            m_places = places;
            places->m_lock.Enter();
            m_current = places->m_places.begin();
        }
        ~Iterator() { m_places->m_lock.Leave(); }
        bool IsAtEnd() const { return m_current == m_places->m_places.end(); }
        Iterator& operator++()
        {
            ++m_current;
            return *this;
        }
        const Place& Get() const { return *m_current; }
        void Erase() { m_current = m_places->m_places.erase(m_current); }

    private:
        SpawnPlaces*     m_places;                                     // +0x00
        Places::iterator m_current;                                    // +0x04
    };
    friend class Iterator;

    void CollectOccupied(AIMap::PositionList& others);
    void Add(const Place& place);                                      // 0x005f3ed0
    float Rate(const AIMap::PositionInfo& position, const AIMap::PositionList& others, int size);   // 0x005f2f80
    void PickPlaces(const OrientedBox& box, AIMap::PositionList& places, int size);   // 0x005f38c0

    Places        m_places;                                            // +0x00
    Generic::Lock m_lock;                                              // +0x10
};
}
