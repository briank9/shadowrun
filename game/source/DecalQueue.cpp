// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// The decals that wait to be made, and the thread that makes them.
#include "DecalQueue.h"
#include "AdeptSector.h"

extern "C" __declspec(dllimport) int __stdcall ResetEvent(void* event);

// All decals count as made. The thread that is in the middle of one still finishes it.
// FUNCTION: 004d99a0 ?Clear@DecalQueue@@QAEXXZ
void DecalQueue::Clear()
{
    m_lock.Enter();
    m_mustStop = 1;
    int numWaiting = GetNumWaiting();
    m_end = m_start;
    if (m_numPushed - m_numDone > numWaiting)
    {
        ResetEvent(m_event);
        m_numDone = m_numPushed - 1;
    }
    else
    {
        SetEvent(m_event);
        m_numDone = m_numPushed;
    }
    m_lock.Leave();
}

// Adds a decal; may be called by any thread.
// FUNCTION: 004d9a80 ?Push@DecalQueue@@QAEXABUResourceId@@ABUMatrix4x3@@@Z
void DecalQueue::Push(const ResourceId& decal, const Matrix4x3& place)
{
    m_lock.Enter();
    ++m_numPushed;
    int end = m_end;
    m_decals[end].m_decal = decal;
    m_decals[end].m_place = place;
    ++end;
    m_end = end != m_decals.GetSize() ? end : 0;
    if (m_end == m_start)
    {
        int start = m_end + 1;
        m_start = start != m_decals.GetSize() ? start : 0;
    }
    m_lock.Leave();
}

// FUNCTION: 004d9d10 ??0DecalQueue@@QAE@H@Z
DecalQueue::DecalQueue(int size)
{
    m_end = 0;
    m_start = 0;
    m_numDone = 0;
    m_numPushed = 0;
    m_decals.Resize(size);
    m_mustStop = 0;
    m_event = CreateEventA(0, 0, 0, 0);
}

// FUNCTION: 004d9ea0 ??1DecalQueue@@QAE@XZ
DecalQueue::~DecalQueue()
{
    CloseHandle(m_event);
}

// Takes out the oldest decal.
// FUNCTION: 004d9ed0 ?Pop@DecalQueue@@QAE_NPAUWaitingDecal@@@Z
bool DecalQueue::Pop(WaitingDecal* decal)
{
    Generic::LockGuard guard(&m_lock);
    bool isFound;
    int start = m_start;
    if (start != m_end)
    {
        *decal = m_decals[start++];
        m_start = start != m_decals.GetSize() ? start : 0;
        isFound = true;
    }
    else
    {
        isFound = false;
    }
    return isFound;
}

// Makes the decals until none is left or Clear is called, and reports the end.
// FUNCTION: 004d9f30 ?Run@DecalQueue@@QAEXPAVSectorMap@Adept@@@Z
void DecalQueue::Run(Adept::SectorMap* map)
{
    WaitingDecal decal;
    while (!m_mustStop)
    {
        bool isFound;
        m_lock.Enter();
        int start = m_start;
        if (start != m_end)
        {
            decal = m_decals[start];
            start++;
            m_start = start != m_decals.GetSize() ? start : 0;
            isFound = true;
        }
        else
        {
            isFound = false;
        }
        m_lock.Leave();
        if (!isFound)
            break;
        map->MakeDecal(decal.m_decal, decal.m_place, 0);
        m_lock.Enter();
        m_numDone++;
        m_lock.Leave();
    }
    SetEvent(m_event);
}

namespace Adept
{
// FUNCTION: 004d9b50 ??0DecalThread@Adept@@QAE@PBDPAVDecalQueue@@@Z
DecalThread::DecalThread(const char* name, DecalQueue* queue) : Generic::TriggeredThread(name)
{
    m_queue = queue;
    m_unknown20 = 0;
    m_map = 0;
}

// Makes the decals each time that it is woken.
// FUNCTION: 004da0b0 ?Run@DecalThread@Adept@@UAEHXZ
int DecalThread::Run()
{
    DecalQueue* queue = m_queue;
    while (!m_mustStop)
    {
        if (++m_unknown20 == 6)
            m_unknown20 = 0;
        void* event = m_event;
        if (WaitForSingleObject(event, 33) != 0x102)
        {
            if (m_mustStop)
                break;
            if (m_map)
                queue->Run(m_map);
        }
    }
    return 0;
}
}
// INSTANTIATE: template class Array<WaitingDecal>;
// INLINE: 004d9960 ??A?$Array@UWaitingDecal@@@@QAEAAUWaitingDecal@@H@Z
// INLINE: 004d9970 ?GetSize@?$Array@UWaitingDecal@@@@QBEHXZ
// INLINE: 004d9a20 ??0WaitingDecal@@QAE@ABU0@@Z
// INLINE: 004d9b40 ??0WaitingDecal@@QAE@XZ
// INLINE: 004d9bc0 ??0?$Array@UWaitingDecal@@@@QAE@XZ
// INLINE: 004d9bd0 ??1?$Array@UWaitingDecal@@@@QAE@XZ
// INLINE: 004d9bf0 ?Resize@?$Array@UWaitingDecal@@@@QAEXH@Z
