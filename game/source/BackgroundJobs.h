// The jobs that nobody waits for. Only what the states of the application use; the names are ours. By the place of the queue it could be
// an IO::LoaderThread.
#pragma once

#include "WorkQueue.h"

struct BackgroundJobs
{
    char      m_unknown00[0x1c];
    WorkQueue m_queue;                                                 // +0x1c
};
