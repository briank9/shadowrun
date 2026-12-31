// Counts what goes through the network, and how much of it in a second. The names of the classes are ours.
#pragma once

#include <list>
#include <map>
#include "HeapAllocator.h"
#include "SharedString.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetTickCount();

namespace Adept
{
class NetworkCounter
{
public:
    NetworkCounter(int number, const SharedString& name);              // 0x004f4570

    // How much came in per second. It is worked out again after the interval. The exe has a copy at 0x004f3d50.
    unsigned GetRate()
    {
        unsigned now = GetTickCount();
        unsigned last = m_lastTime;
        unsigned elapsed = now - last;
        if (elapsed > m_interval)
        {
            if (last == 0)
            {
                m_lastTime = now;
                return m_rate;
            }
            m_rate = (m_count - m_lastCount) * 1000 / elapsed;
            m_lastCount = m_count;
            m_lastTime = now;
        }
        return m_rate;
    }

    void SetName(const SharedString& name) { m_name = name; }

    int          m_number;                                             // +0x00
    unsigned     m_count;                                              // +0x04
    unsigned     m_lastCount;                                          // +0x08  at the time below
    unsigned     m_rate;                                               // +0x0c
    unsigned     m_lastTime;                                           // +0x10  in milliseconds, 0 before the first time
    unsigned     m_interval;                                           // +0x14  in milliseconds
    SharedString m_name;                                               // +0x18
};

class NetworkCounters
{
public:
    // The numbers of the counters. Below them there is one for each machine, by its number in the match.
    enum { kNumMessages = 0x100, kNumBytes = 0x101, kNumMessagesReceived = 0x102, kNumBytesReceived = 0x103,
           kFirstMessageType = 0x12c, kFirstUpdateType = 0x400 };

    NetworkCounters();                                                 // 0x004f5a60
    ~NetworkCounters();                                                // 0x004f54a0

    void Reset();                                                      // 0x004f4f50  no counters any more
    void Update();                                                     // 0x004f4c10  how much it is in a second
    void Add(int number, int amount);                                  // 0x004f5940
    void Set(int number, int count);                                   // 0x004f5960
    int  GetCount(int number);                                         // 0x004f59d0
    unsigned GetRate(int number);                                      // 0x004f5980
    void SetName(int number, const SharedString& name);                // 0x004f59e0
    void ClearName(int number);                                        // 0x004f5a40
    void ForEach(void (*function)(void*, NetworkCounter*), void* data); // 0x004f4be0

    static NetworkCounters* Get();                                      // 0x004f3da0

private:
    typedef std::list<NetworkCounter*, HeapAllocator<NetworkCounter*> > Counters;
    typedef std::map<int, NetworkCounter*, std::less<int>, HeapAllocator<std::pair<const int, NetworkCounter*> > > CountersByNumber;

    __forceinline void SetName(int number, const char* text)
    {
        SharedString name(text);
        Find(number)->SetName(name);
    }

    // Makes the counter when there is none with this number.
    NetworkCounter* Find(unsigned number);                             // 0x004f57c0

    Counters         m_counters;                                       // +0x00
    CountersByNumber m_countersByNumber;                               // +0x0c
    unsigned         m_startTime;                                      // +0x18
};
}
