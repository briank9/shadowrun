// The decals (pictures on walls and floors) that wait to be made.
#pragma once

#include "Array.h"
#include "GameMath.h"
#include "MainThread.h"
#include "ResourceId.h"
#include "TriggeredThread.h"

namespace Adept { class SectorMap; }

struct WaitingDecal
{
    Matrix4x3  m_place;                                                // +0x00
    ResourceId m_decal;                                                // +0x30
};

// A ring: when it is full the oldest decal is lost.
class DecalQueue
{
public:
    explicit DecalQueue(int size);                                     // 0x004d9d10
    ~DecalQueue();                                                     // 0x004d9ea0

    void Push(const ResourceId& decal, const Matrix4x3& place);        // 0x004d9a80
    bool Pop(WaitingDecal* decal);                                     // 0x004d9ed0  false when none waits
    // Throws away the decals that wait.
    void Clear();                                                      // 0x004d99a0
    // Makes all decals that wait.
    void Run(Adept::SectorMap* map);                                   // 0x004d9f30
    // Until the thread for the decals has nothing to do.
    void Wait() { WaitForSingleObject(m_event, 0xffffffff); }

private:
    int GetNumWaiting() const
    {
        if (m_end > m_start)
            return m_end - m_start;
        if (m_end < m_start)
            return m_decals.GetSize() - m_start + m_end;
        return 0;
    }

    void*               m_event;                                       // +0x00  an event of Windows: all decals are made
    Array<WaitingDecal> m_decals;                                      // +0x04
    int                 m_start;                                       // +0x0c
    int                 m_end;                                         // +0x10
    int                 m_numPushed;                                   // +0x14
    int                 m_numDone;                                     // +0x18
    Generic::Lock       m_lock;                                        // +0x1c
    // Set by Clear in the thread of the game, read by Run in the thread for the decals; therefore volatile.
    volatile int        m_mustStop;                                    // +0x38
};

namespace Adept
{
// The thread that makes the decals.
class DecalThread : public Generic::TriggeredThread
{
public:
    DecalThread(const char* name, DecalQueue* queue);                  // 0x004d9b50
    // INLINE: 004da070 ??_GDecalThread@Adept@@UAEPAXI@Z
    virtual ~DecalThread() {}
    virtual int Run();                                                 // 0x004da0b0

    void Wake() { SetEvent(m_event); }

private:
    int         m_unknown20;                                           // +0x20  counts from 0 to 5, never read
    SectorMap*  m_map;                                                 // +0x24
    DecalQueue* m_queue;                                               // +0x28
};
}
