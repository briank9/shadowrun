// The decals (pictures on walls and floors) that wait to be made.
#pragma once

#include "GameMath.h"
#include "ResourceId.h"
#include "TriggeredThread.h"

class DecalQueue
{
public:
    void Push(const ResourceId& decal, const Matrix4x3& place);        // 0x004d9a80
    // Throws away the decals that wait.
    void Clear();                                                      // 0x004d99a0
    // Until decals wait (a guess, after what Clear does with the event).
    void Wait() { WaitForSingleObject(m_event, 0xffffffff); }

private:
    void* m_event;                                                     // +0x00  an event of Windows: whether decals wait
};
// The thread that makes the decals. Only what is needed so far.
class DecalThread : public Generic::TriggeredThread
{
public:
    void Wake() { SetEvent(m_event); }
};

// The object behind 0x01279050 belongs to the threads of the game; the names are ours, and only these members are known here.
class WorkQueue;
struct FrameData
{
    char        m_unknown00[0x1c];
    WorkQueue*  m_workQueue;                                           // +0x1c
    int         m_unknown20;
    int         m_numThreads;                                          // +0x24  the threads that help the main thread
    char        m_unknown28[0xc];
    struct DeletedGraphics* m_deletedGraphics;                         // +0x34
    char        m_unknown38[4];
    struct BackgroundJobs* m_preloadJobs;                              // +0x3c
    struct BackgroundJobs* m_backgroundJobs;                           // +0x40
    DecalQueue* m_decals;                                              // +0x44
    DecalThread* m_decalThread;                                        // +0x48
};
extern FrameData* g_frameData;                                         // 0x01279050
