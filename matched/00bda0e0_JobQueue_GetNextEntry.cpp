// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Puts a job into a queue and hands the thread its next one; waits for new work, or returns when there is none.
// NAME: hkJobQueue_AddJobAndGetNext
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
    __forceinline void setTime() {
        _ReadWriteBarrier();
        volatile unsigned lo = (unsigned)__rdtsc();
        time = lo;
    }
};
struct MonitorStream {
    int pad0;
    char* cur;
    int pad8;
    char* end;
    static __forceinline MonitorStream& getInstance() { return *(MonitorStream*)TlsGetValue(g_tlsMonitorStream); }
};
__forceinline void TimerMark(const char* n, unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        _ReadWriteBarrier(); *(volatile unsigned*)&lo = (unsigned)__rdtsc(); h->time = *(volatile unsigned*)&lo;
        s.cur = (char*)(h + 1);
    }
}

extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Semaphore {
    void acquire();
    void release(int);
};
struct __declspec(align(16)) JobQueueEntry { int data[32]; };

template<class T> struct hkQueue {
    T* m_data;
    int m_capacity;
    int m_head;
    int m_tail;
    int m_elementsInUse;
    void setCapacity(int);
    int getSize() const { return m_elementsInUse; }

    void dequeue(T& item) {
        item = m_data[m_head];
        if (++m_head == m_capacity) m_head = 0;
        --m_elementsInUse;
    }
    void enqueueInFront(const T& item) {
        if (m_elementsInUse >= m_capacity) {
            if (m_capacity == 0) setCapacity(8);
            else setCapacity(m_capacity * 2);
        }
        if (m_head == 0) m_head = m_capacity;
        --m_head;
        m_data[m_head] = item;
        ++m_elementsInUse;
    }
    void enqueue(const T& item) {
        if (m_elementsInUse >= m_capacity) {
            if (m_capacity == 0) setCapacity(8);
            else setCapacity(m_capacity * 2);
        }
        if (m_tail == m_capacity) m_tail = 0;
        m_data[m_tail] = item;
        ++m_tail;
        ++m_elementsInUse;
    }
};

struct DynamicData {
    int m_numJobsTaken;
    int m_numWaiting;
    int pad8;
    hkQueue<JobQueueEntry> m_jobQueue[2];
    int numQueued() const { return m_jobQueue[0].getSize() + m_jobQueue[1].getSize(); }
};

struct hkJobQueue;
typedef int (__cdecl *PopFunc)(hkJobQueue*, DynamicData*, JobQueueEntry&, JobQueueEntry&);

struct hkJobQueue {
    char pad0[0xc];
    char m_lock[0x1c];
    int m_owner, m_trace;
    char pad30[0x10];
    DynamicData* m_data;
    unsigned char m_queueSelect[2][3];
    PopFunc m_popFunc;
    char pad50[0x30];
    Semaphore m_semaphore;

    void lock();
    void releaseAll(DynamicData*);
    void unlock() {
        m_owner = -1;
        m_trace = -1;
        LeaveCriticalSection(m_lock);
    }
    __forceinline int findNextJob(int type, JobQueueEntry& out, DynamicData* data) {
        const unsigned char* sel = m_queueSelect[type];
        const unsigned char& n = sel[0];
        for (int i = 0; i < n; i++) {
            hkQueue<JobQueueEntry>& q = data->m_jobQueue[sel[i + 1]];
            if (q.getSize() != 0) {
                JobQueueEntry job;
                q.dequeue(job);
                if (m_popFunc(this, data, job, out) == 1) {
                    q.enqueueInFront(job);
                }
                data->m_numJobsTaken++;
                return 0;
            }
        }
        return 1;
    }
    int getNextEntry(int queue, int priority, int type, JobQueueEntry& job, int wait);
};

// FUNCTION: 00bda0e0
int hkJobQueue::getNextEntry(int queue, int priority, int type, JobQueueEntry& job, int wait) {
    union { unsigned lo; DynamicData* data; } u;
    unsigned le;
    unsigned lw;
    TimerMark("TtGetNextJob", u.lo);
    bool first = true;
    for (;;) {
        lock();
        u.data = m_data; DynamicData* data = u.data;
        if (first) {
            if (priority == 0) data->m_jobQueue[queue].enqueueInFront(job);
            else data->m_jobQueue[queue].enqueue(job);
            --data->m_numJobsTaken;
        }
        int result = findNextJob(type, job, data);
        first = false;
        if (result == 0) {
            if (data->m_numWaiting && data->numQueued()) {
                --data->m_numWaiting;
                m_semaphore.release(1);
            }
            unlock();
            TimerMark("Et", le);
            return 0;
        }
        if (!data->m_numJobsTaken && !data->numQueued()) {
            releaseAll(data);
            unlock();
            TimerMark("Et", le);
            return 3;
        }
        if (wait == 1) {
            unlock();
            return 1;
        }
        ++data->m_numWaiting;
        unlock();
        TimerMark("TtWaitForSignal", lw);
        m_semaphore.acquire();
        TimerMark("Et", le);
    }
}
