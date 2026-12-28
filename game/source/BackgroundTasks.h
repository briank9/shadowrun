// The work that a second thread of the game does again and again.
#pragma once

#include "HeapAllocator.h"                                             // has to come before <list>, it switches the checked iterators off
#include <list>

extern HeapReference g_adeptHeapReference;                             // 0x01278cc4  tasks are made with new (g_adeptHeapReference)

namespace Adept
{
// The name is a guess. The exe has no vtable of this class: its constructor does not set one.
class __declspec(novtable) BackgroundTask
{
public:
    BackgroundTask();
    virtual ~BackgroundTask();
    // The caller does not look at the result. Most tasks return false.
    virtual bool Run() = 0;
};

// The names of all these classes come from the exe.
class FryDeathRowTask : public BackgroundTask
{
public:
    virtual ~FryDeathRowTask() {}
    virtual bool Run();
};

class RoutePacketsTask : public BackgroundTask
{
public:
    virtual ~RoutePacketsTask() {}
    virtual bool Run();
};

class ManageTextureCacheTask : public BackgroundTask
{
public:
    virtual ~ManageTextureCacheTask() {}
    virtual bool Run();
};

class ProcessAudioTask : public BackgroundTask
{
public:
    virtual ~ProcessAudioTask() {}
    virtual bool Run();
};

class ProcessVoiceTask : public BackgroundTask
{
public:
    virtual ~ProcessVoiceTask() {}
    virtual bool Run();
};

// A list of tasks that is a task itself. The tasks are deleted with it.
class BackgroundTasks
{
public:
    BackgroundTasks();
    virtual ~BackgroundTasks();
    virtual bool Run();

    void Add(BackgroundTask* task);
    void Remove(BackgroundTask* task);

private:
    typedef std::list<BackgroundTask*, HeapAllocator<BackgroundTask*> > TaskList;

    TaskList m_tasks;                                                  // +0x04
};
}
