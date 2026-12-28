// Reads parts of files in a thread of its own, sorted by priority and place. The names of the classes come from the exe, most
// names of their functions are ours.
#pragma once

#include "DynamicStream.h"
#include "HeapAllocator.h"
#include <list>
#include "SharedWString.h"
#include "TriggeredThread.h"

extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* value, long newValue, long oldValue);

// Like HeapAllocator, for the lists of the files.
template <class T>
class IoAllocator : public HeapAllocator<T>
{
public:
    template <class U> struct rebind { typedef IoAllocator<U> other; };

    IoAllocator() throw() {}
    IoAllocator(const IoAllocator&) throw() {}
    template <class U> IoAllocator(const IoAllocator<U>&) throw() {}

    T* allocate(unsigned int count)
    {
        void* block = Mem_AllocWithTlsHeap(count * sizeof(T), g_ioHeapReference.m_heap);
        if (block == 0)
            throw std::bad_alloc();
        return (T*)block;
    }
    T* allocate(unsigned int count, const void*) { return allocate(count); }
};

namespace IO
{
// Who uses a command and how far it is. All of it is changed in one step, because the reading thread and the threads that ask
// for the data work on it at the same time.
union ReadState
{
    enum
    {
        kNew,
        kUnknown1,
        kWaiting,                                                      // in the queue
        kChosen,                                                       // taken out of the queue
        kReading,
        kRead,
        kDone,
        kCancelled
    };

    struct
    {
        unsigned m_users    : 16;
        unsigned m_step     : 3;
        unsigned m_unknown  : 5;
        int      m_priority : 8;                                       // kUrgent: somebody waits for it
    };
    long m_value;

    __forceinline bool SetPriority(int from, int to) volatile
    {
        ReadState current;
        current.m_value = m_value;
        ReadState expected;
        do
        {
            expected = current;
            if (current.m_priority != from || current.m_step != kWaiting)
                return false;
            ReadState wanted = current;
            wanted.m_priority = to;
            current.m_value = InterlockedCompareExchange(&m_value, wanted.m_value, expected.m_value);
        } while (current.m_value != expected.m_value);
        return true;
    }
    // Both return how many users there are now.
    int AddUsers(int count) volatile;
    int RemoveUsers(int count) volatile;
    // Goes from one step to the next. Returns whether that was possible.
    __forceinline int ChangeStep(int from, int to) volatile
    {
        ReadState current;
        current.m_value = m_value;
        ReadState expected;
        do
        {
            expected = current;
            expected.m_step = from;
            ReadState wanted = current;
            wanted.m_step = to;
            current.m_value = InterlockedCompareExchange(&m_value, wanted.m_value, expected.m_value);
        } while (current.m_value != expected.m_value && current.m_step == expected.m_step);
        return current.m_value == expected.m_value;
    }
};

class ReadCommand
{
public:
    enum { kUrgent = 0x7f };

    ReadCommand(void* file, unsigned place, unsigned size, char* data, int priority);
    virtual ~ReadCommand();
    // Whether the reading may begin now.
    virtual int IsReady();
    // Return 0 when the command was cancelled.
    virtual int Begin();
    virtual int Finish();
    // Whether the other command goes on where this one ends, in the file and in memory.
    virtual int IsFollowedBy(const ReadCommand* other) const;

    // Deletes the command when nobody needs it any more. Returns how many users are left.
    int Release(int count);
    // INLINE: 004bc9b0 ?GetStep@ReadCommand@IO@@QBEIXZ
    unsigned GetStep() const { return m_state.m_step; }
    int GetPriority() const { return m_state.m_priority; }

    void*     m_file;                                                  // +0x04
    unsigned  m_place;                                                 // +0x08
    unsigned  m_size;                                                  // +0x0c
    unsigned  m_numRead;                                               // +0x10
    int       m_error;                                                 // +0x14
    char*     m_data;                                                  // +0x18
    // The thread that reads and the ones that call Add, ChangePriority, Cancel and WaitFor of ReadThread change it and look at it.
    volatile ReadState m_state;                                        // +0x1c

    static long s_numCommands;                                         // 0x01277b58

private:
    ReadCommand(const ReadCommand&);
    ReadCommand& operator=(const ReadCommand&);
};
typedef std::list<ReadCommand*, IoAllocator<ReadCommand*> > ReadCommands;
}

// Several commands that are carried out with one. In the exe it does not stand in the namespace IO.
class MegaReadCommand : public IO::ReadCommand
{
public:
    MegaReadCommand(void* file, unsigned place, unsigned size, char* data);
    virtual ~MegaReadCommand();
    virtual int Begin();
    virtual int Finish();

    IO::ReadCommands m_commands;                                       // +0x20

private:
    MegaReadCommand(const MegaReadCommand&);
    MegaReadCommand& operator=(const MegaReadCommand&);
};

namespace IO
{
class ReadQueue
{
public:
    // INLINE: 004bd8f0 ??0ReadQueue@IO@@QAE@XZ
    ReadQueue() {}
    // INLINE: 004bd910 ??1ReadQueue@IO@@QAE@XZ
    ~ReadQueue() {}

    void Add(ReadCommand* command);
    int  Remove(ReadCommand* command);
    int  ChangePriority(ReadCommand* command, int from, int to);
    // The next command; it is joined with those that go on where it ends. 0 when there is nothing to do.
    ReadCommand* Take();

private:
    ReadCommands  m_commands;                                          // +0x00
    Generic::Lock m_lock;                                              // +0x0c
};

class ReadThread : public Generic::TriggeredThread
{
public:
    ReadThread(const char* name, const SharedWString& fileName);
    virtual ~ReadThread();
    virtual int Run();

    // The last argument of these three is not used.
    void Add(ReadCommand* command, int priority, int unknown);
    int  ChangePriority(ReadCommand* command, int from, int to, int unknown);
    // Does not return before the command is done. Looks again at least every 10 milliseconds.
    // INLINE: 004bcc70 ?WaitFor@ReadThread@IO@@QAEXPBVReadCommand@2@H@Z
    __forceinline void WaitFor(const ReadCommand* command, int unknown)
    {
        while (command->GetStep() != ReadState::kDone)
            WaitForSingleObject(m_doneEvent, 10);
    }
    // Returns whether it was still possible.
    int  Cancel(ReadCommand* command);
    // Waits until some command is done, but not longer than the given time.
    // INLINE: 004bc9c0 ?WaitForEvent@ReadThread@IO@@QAEKKH@Z
    unsigned long WaitForEvent(unsigned long milliseconds, int unknown)
    {
        void* event = m_doneEvent;
        return WaitForSingleObject(event, milliseconds);
    }

private:
    int Read(ReadCommand* command);

    void*         m_doneEvent;                                         // +0x20  set when a command is done
    ReadQueue     m_queue;                                             // +0x24
    // Where the last command ended.
    void*         m_file;                                              // +0x4c
    unsigned      m_place;                                             // +0x50
    SharedWString m_fileName;                                          // +0x54
};
}
