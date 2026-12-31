// The first thread of the game. Its object also holds what the threads of the game share. The class name comes from the exe.
#pragma once

#include "Array.h"
#include "Thread.h"
#include "WorkQueue.h"

class DecalQueue;
struct BackgroundJobs;
struct DeletedGraphics;

namespace Adept
{
class DecalThread;

class MainThread : public Generic::Thread
{
public:
    MainThread(const char* name, unsigned long id);                    // 0x004e4e80
    // INLINE: 004e4f30 ??_GMainThread@Adept@@UAEPAXI@Z
    virtual ~MainThread();                                             // 0x004e4ed0

    // Whether the calling thread is the one of the game or one of its helpers.
    bool IsGameThread();                                               // 0x004e4e10
    // A job for the helpers.
    // INLINE: 004d96e0 ?AddJob@MainThread@Adept@@QAEXP6AXPAX@Z0@Z
    void AddJob(WorkQueue::Function function, void* data) { m_workQueue->Add(function, data); }

    WorkQueue*              m_workQueue;                               // +0x1c
    Array<Generic::Thread*> m_helpers;                                 // +0x20  the threads that help with the jobs
    int                     m_unknown28;                               // +0x28
    Array<Generic::Thread*> m_unknown2C;                               // +0x2c
    DeletedGraphics*        m_deletedGraphics;                         // +0x34
    Generic::Thread*        m_gameThread;                              // +0x38
    BackgroundJobs*         m_preloadJobs;                             // +0x3c
    BackgroundJobs*         m_backgroundJobs;                          // +0x40
    DecalQueue*             m_decals;                                  // +0x44
    DecalThread*            m_decalThread;                             // +0x48
};
}
extern Adept::MainThread* g_mainThread;                                // 0x01279050
