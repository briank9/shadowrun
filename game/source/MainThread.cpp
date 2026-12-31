// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The first thread of the game and what the threads share.
#include "MainThread.h"

Adept::MainThread* g_mainThread;

namespace Adept
{
// FUNCTION: 004e4e10 ?IsGameThread@MainThread@Adept@@QAE_NXZ
bool MainThread::IsGameThread()
{
    unsigned long id = GetCurrentThreadId();
    if (m_gameThread->GetId() == id)
        return true;
    for (int i = 0; i < m_helpers.GetSize(); i++)
    {
        if (m_helpers[i]->GetId() == id)
            return true;
    }
    return false;
}

// FUNCTION: 004e4e80 ??0MainThread@Adept@@QAE@PBDK@Z
MainThread::MainThread(const char* name, unsigned long id) : Generic::Thread(name, id), m_deletedGraphics(0), m_gameThread(0)
{
    m_workQueue = 0;
    m_unknown28 = 0;
    m_backgroundJobs = 0;
    m_preloadJobs = 0;
    m_decalThread = 0;
    m_decals = 0;
    g_mainThread = this;
}

// The handle belongs to Windows and the thread does not end here, so the base class must not wait for it.
// FUNCTION: 004e4ed0 ??1MainThread@Adept@@UAE@XZ
MainThread::~MainThread()
{
    m_handle = 0;
    m_mustStop = 1;
    g_mainThread = 0;
}
}
