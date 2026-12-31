// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// AIThread.cpp - the name is ours.
// The thread that lets the AI think. The functions are at 0x00582040-0x00582a3f in the exe.
#include "AIThread.h"
#include "AdeptEntityManager.h"
#include "GaiaGameType.h"
#include "PathManager.h"
#include "Threat.h"
#include "World.h"

extern "C" __declspec(dllimport) long  __stdcall InterlockedDecrement(long volatile* value);
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long slot);

extern void* g_frameEvent;                                             // 0x0126b684
extern volatile long g_numObjectSteps;                                 // 0x0126b688

namespace gaia
{
gaiaThread* g_aiThread;                                                // 0x01279c14

// Starts a step.
// FUNCTION: 00582070 ?WakeUp@gaiaThread@gaia@@QAEXXZ
void gaiaThread::WakeUp() { SetEvent(m_event); }

// Left out: Wait (0x00582080) - 94.1 %: the event has to go through the register of this; the matched text needs filler

// Waits for the end of the thread.
// FUNCTION: 005822c0 ??1gaiaThread@gaia@@UAE@XZ
// FUNCTION: 005825a0 ??_GgaiaThread@gaia@@UAEPAXI@Z
gaiaThread::~gaiaThread()
{
    if (m_handle != 0)
        WaitForEnd();
    CloseHandle(m_doneEvent);
    g_aiThread = 0;
}

// FUNCTION: 00582640 ??0gaiaThread@gaia@@QAE@XZ
gaiaThread::gaiaThread() : Generic::TriggeredThread("AI Thread")
{
    g_aiThread = this;
    m_doneEvent = CreateEventA(0, 0, 0, 0);
    m_objects.SetCapacity(256);
}

// Collects the objects of the AI that are to think, and lets the game type and each of them get ready. The game itself goes on after
// this. Only the machine that runs the rules lets all of them think.
// FUNCTION: 00582740 ?PrepareStep@gaiaThread@gaia@@AAEXXZ
void gaiaThread::PrepareStep()
{
    g_physicsWorld->CollectAIObjects();
    ObjectList<AI>::Iterator i(g_physicsWorld->GetStepObjects());
    SetAIPhase(kPreparingAIStep);
    Threat::AdvanceTurn();
    ((gaiaGameType*)g_gameType)->PrepareMissionStep();
    bool isServer = g_entityManager->m_decidesTeams;
    m_objects.SetCount(0);
    while (AI* ai = i.Get())
    {
        ++i;
        if (isServer || ai->Vf46())
        {
            m_objects.Add(ai);
            ai->PrepareStep();
        }
    }
    InterlockedDecrement(&g_numObjectSteps);
    SetEvent(g_frameEvent);
}

// Waits for the start of a step, but looks every 30 milliseconds whether it has to end. Then lets paths be searched and the objects
// think.
// FUNCTION: 005829a0 ?Run@gaiaThread@gaia@@UAEHXZ
int gaiaThread::Run()
{
    while (!m_mustStop)
    {
        void* event = m_event;
        if (WaitForSingleObject(event, 30) != 0x102)                 // WAIT_TIMEOUT
        {
            if (m_mustStop)
                break;
            PrepareStep();
            g_pathManager->Trigger();
            SetAIPhase(kRunningAIStep);
            ((gaiaGameType*)g_gameType)->RunMissionStep();
            for (int i = 0; i < m_objects.GetCount(); i++)
                m_objects[i]->Update();
            SetEvent(m_doneEvent);
        }
    }
    return 0;
}
}

// Functions of the C++ library and small functions of the headers that the exe has with these ones.
// INLINE: 00582040 ?GetStepObjects@World@Adept@@QAEAAV?$ObjectList@VAI@gaia@@@@XZ
// INLINE: 00582150 ?Resize@?$Array@PAVAI@gaia@@@@QAEXH@Z
// INLINE: 005821e0 ?Resize@?$Array@PAVAI@gaia@@@@QAEXHH@Z
// INLINE: 00582360 ??A?$ArrayList@PAVAI@gaia@@@@QAEAAPAVAI@gaia@@H@Z
// INLINE: 00582370 ?SetCount@?$ArrayList@PAVAI@gaia@@@@QAEXH@Z
// INLINE: 00582430 ?SetCapacity@?$ArrayList@PAVAI@gaia@@@@QAEXH@Z
// INLINE: 005824e0 ?Add@?$ArrayList@PAVAI@gaia@@@@QAEHABQAVAI@gaia@@@Z
