// Holds the particles of all effects with very many of them and draws them. All names are ours.
#pragma once

#include "HeapAllocator.h"
#include <list>

namespace Elemental { class Snapshot; }

namespace PixelStorm
{
class HighCapacityComponent;
struct HighCapacityParticle;
struct HighCapacityParticleState;

class ParticleStore
{
public:
    ParticleStore();
    ~ParticleStore();

    // Gives the component room for its particles.
    void Add(HighCapacityComponent* component);
    // Keeps the room for another component with the same number of particles.
    void Remove(HighCapacityComponent* component);
    // Takes all particles away at the end of a match.
    void Clear();
    // Whether something is to be drawn in the step with the number.
    bool HasParticles(int step);
    bool Draw(Elemental::Snapshot* snapshot, int step);                // 0x006b2ba0

    // From 0 to 1: how many particles there are to be with the present number of frames for each second.
    // INLINE: 006b3b90 ?GetDetail@ParticleStore@PixelStorm@@QBEMXZ
    float GetDetail() const { return m_detail; }

private:
    // Room for the particles of one component.
    struct Room
    {
        unsigned                   m_numParticles;                     // +0x00
        HighCapacityParticle*      m_particles;                        // +0x04
        HighCapacityParticleState* m_states;                           // +0x08
    };
    typedef std::list<HighCapacityComponent*, HeapAllocator<HighCapacityComponent*> > Components;
    typedef std::list<Room*, HeapAllocator<Room*> > Rooms;

    // The same as ArrayList, but with the heap of the particles.
    struct DrawnList
    {
        struct Entries
        {
            Entries();
            ~Entries();
            void Resize(int size, int numToKeep);

            HighCapacityComponent** m_data;                            // +0x00
            int                     m_size;                            // +0x04
        };

        DrawnList();
        void SetCapacity(int capacity);

        int     m_count;                                               // +0x00
        int     m_minCapacity;                                         // +0x04
        Entries m_entries;                                             // +0x08
    };

    struct Lock
    {
        Lock();
        ~Lock();

        int m_section[6];
    };
    struct LockGuard
    {
        LockGuard(Lock* lock);
        ~LockGuard();

        Lock* m_lock;
    };

    static __forceinline void FreeAll(Rooms& rooms);

    Components m_components;                                           // +0x00
    Rooms      m_usedRooms;                                            // +0x0c
    Rooms      m_freeRooms;                                            // +0x18
    int        m_unknown24;                                            // +0x24
    double     m_lastTime;                                             // +0x28
    float      m_detail;                                               // +0x30
    DrawnList  m_drawn;                                                // +0x34
    Lock       m_lock;                                                 // +0x44
};
extern void*          g_colorTableHeap;                                // 0x01941a14
extern ParticleStore* g_particleStore;                                 // 0x01941a58
}
