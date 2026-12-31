// The thread that draws, apart from the one that runs the game world. The class name comes from the exe.
#pragma once

#include "TriggeredThread.h"

namespace Adept
{
class Application;

class RenderThread : public Generic::TriggeredThread
{
public:
    RenderThread();                                                    // 0x004d3070
    // INLINE: 004d30d0 ??1RenderThread@Adept@@UAE@XZ
    // INLINE: 004d3190 ??_GRenderThread@Adept@@UAEPAXI@Z
    virtual ~RenderThread() { CloseHandle(m_doneEvent); }
    virtual int Run();                                                 // 0x004d32b0

    // Deletes the graphics things that nobody uses any more. The thread may be missing.
    static void __cdecl DeleteUnused(RenderThread* thread);            // 0x004d31e0

    // The next time the graphics card gives up all things in use first.
    void ReleaseAll() { m_mustReleaseAll = true; }

protected:
    void*         m_doneEvent;                                         // +0x20
    void*         m_startedEvent;                                      // +0x24  the start of the game waits for it and closes it
    // Set by the thread of the game world (srApplication::ClosePackages and LeavePlaying), taken back by this one.
    volatile bool m_mustReleaseAll;                                    // +0x28
    // The main thread wants to use the graphics card itself. Set by the start of the game (0x00405aa0), taken back by this one.
    volatile bool m_mustHandOver;                                      // +0x29
    Application*  m_application;                                       // +0x2c
};
}
