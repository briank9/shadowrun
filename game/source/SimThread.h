// The thread that runs the game world, one step for each time that it is woken. The class name comes from the exe.
#pragma once

#include "TriggeredThread.h"

namespace Adept
{
class Application;

class SimThread : public Generic::TriggeredThread
{
public:
    explicit SimThread(Application* application);                        // 0x004d9740
    // INLINE: 004d9930 ??_GSimThread@Adept@@UAEPAXI@Z
    virtual ~SimThread();                                              // 0x004d9790
    virtual int Run();                                                 // 0x004d9820

    // Tells the thread that waits that the step is over.
    // INLINE: 004d96d0 ?ReportDone@SimThread@Adept@@QAEXXZ
    void ReportDone() { SetEvent(m_doneEvent); }

private:
    void*       m_doneEvent;                                           // +0x20
    Application* m_application;                                        // +0x24
};
extern SimThread* g_simThread;                                         // 0x01279028
}
