// STATUS: MATCH
// The table ends at 0xbda0d0, just before the final ret 0x14.
// FLAGS: /O2 /Gy
// DOES: [Core] Notes that a job is done and hands the thread its next one; waits for new work, or returns when there is none.
#include <intrin.h>
#pragma intrinsic(__rdtsc, _ReadWriteBarrier)
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern unsigned long g_tlsMonitorStream;

struct TimerCommand {
    const char* name;
    unsigned time;
    int pad;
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
        _ReadWriteBarrier();
        *(volatile unsigned*)&lo = (unsigned)__rdtsc();
        h->time = *(volatile unsigned*)&lo;
        s.cur = (char*)(h + 1);
    }
}

// Same mark; the second barrier only keeps cl from merging the whole stamp with the other tail.
__forceinline void TimerMarkSplit(const char* n, unsigned& lo) {
    MonitorStream& s = MonitorStream::getInstance();
    TimerCommand* h = (TimerCommand*)s.cur;
    if (h < (TimerCommand*)s.end) {
        h->name = n;
        _ReadWriteBarrier();
        *(volatile unsigned*)&lo = (unsigned)__rdtsc(); _ReadWriteBarrier();
        h->time = *(volatile unsigned*)&lo;
        s.cur = (char*)(h + 1);
    }
}
struct __declspec(align(16)) JobQueueEntry { int d[32]; };

template<class T> struct hkQueue {
  T* m_data;
  int m_capacity;
  int m_head;
  int m_tail;
  int m_elementsInUse;
  void setCapacity(int n);
  int getSize() const { return m_elementsInUse; }
  void dequeue(T& data) {
    data = m_data[m_head];
    if (++m_head == m_capacity) m_head = 0;
    m_elementsInUse--;
  }
  void enqueueInFront(const T& data) {
    if (m_elementsInUse >= m_capacity) {
      if (m_capacity == 0) setCapacity(8);
      else setCapacity(m_capacity * 2);
    }
    if (m_head == 0) m_head = m_capacity;
    m_head--;
    m_data[m_head] = data;
    m_elementsInUse++;
  }
  void enqueue(const T& data) {
    if (m_elementsInUse >= m_capacity) {
      if (m_capacity == 0) setCapacity(8);
      else setCapacity(m_capacity * 2);
    }
    if (m_tail == m_capacity) m_tail = 0;
    m_data[m_tail] = data;
    m_tail++;
    m_elementsInUse++;
  }
};
struct DynamicData {
    int m_numJobsTaken;
    int m_numWaiting;
    int pad8;
    hkQueue<JobQueueEntry> m_jobQueue[2];
    int pending() const { return m_jobQueue[1].getSize() + m_jobQueue[0].getSize(); }
};
struct JobCreationInfo {
    int queueIndex;
    int priority;
    JobQueueEntry job;
};
struct hkJobQueue;
typedef int (__cdecl *PopFunc)(hkJobQueue*, DynamicData*, JobQueueEntry&, JobQueueEntry&);
typedef int (__cdecl *FinishFunc)(hkJobQueue*, DynamicData*, const JobQueueEntry&, JobCreationInfo&);
struct Semaphore {
    void Wait();    // 0xa4a270
    void Release(int);    // 0xa4a280
};
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

struct hkJobQueue {
    char pad0[0xc];
    char lock[0x1c];
    int owner, recursiveOwner;
    char pad30[0x10];
    DynamicData* m_data;
    unsigned char m_queueSelect[2][3];
    PopFunc m_popFunc;
    FinishFunc m_finishFunc;
    char pad54[0x80 - 0x54];
    Semaphore m_semaphore;
    void Lock();   // 0x60a190
    void releaseAll(DynamicData* data);    // 0xbd9a20
    void unlock() {
        owner = -1;
        recursiveOwner = -1;
        LeaveCriticalSection(lock);
    }
    void wakeOne(DynamicData* d) {
        if (d->m_numWaiting && d->pending()) {
            --d->m_numWaiting;
            m_semaphore.Release(1);
        }
    }
    __forceinline int findNextJob(int type, JobQueueEntry& out, DynamicData* d) {
        const unsigned char* sel = m_queueSelect[type];
        for (int i = 0; i < sel[0]; ++i) {
            hkQueue<JobQueueEntry>& q = d->m_jobQueue[sel[i+1]];
            if (q.getSize()) {
                JobQueueEntry job;
                q.dequeue(job);
                if (m_popFunc(this, d, job, out) == 1) q.enqueueInFront(job);
                ++d->m_numJobsTaken;
                return 0;
            }
        }
        return 1;
    }
    int finishJobAndGetNextJob(int type, const JobQueueEntry* old, JobQueueEntry& out, int, int wait);
};

// FUNCTION: 00bd9cb0
int hkJobQueue::finishJobAndGetNextJob(int type, const JobQueueEntry* old, JobQueueEntry& out, int, int wait)
{
    union { unsigned lo; DynamicData* data; } u;
    unsigned le;
    unsigned lw;
    TimerMark("TtGetNextJob", u.lo);
    for (;;) {
        Lock();
        u.data = m_data;
        DynamicData* d = u.data;
        if (old) {
            JobCreationInfo info;
            if (m_finishFunc(this, d, *old, info) == 0) {
                if (info.priority == 0) d->m_jobQueue[info.queueIndex].enqueueInFront(info.job);
                else d->m_jobQueue[info.queueIndex].enqueue(info.job);
            }
            if (type == -1) {
                wakeOne(d);
                unlock();
                TimerMark("Et", le);
                return 1;
            }
            --d->m_numJobsTaken;
            old = 0;
        }
        if (findNextJob(type, out, d) == 0) {
            wakeOne(d);
            unlock();
            TimerMark("Et", le);
            return 0;
        }
        if (!d->m_numJobsTaken && !d->pending()) {
            releaseAll(d);
            unlock();
            TimerMark("Et", le);
            return 3;
        }
        if (wait == 1) {
            unlock();
            TimerMarkSplit("Et", le);
            return 1;
        }
        ++d->m_numWaiting;
        unlock();
        TimerMark("TtWaitForSignal", lw);
        m_semaphore.Wait();
        TimerMark("Et", le);
    }
}
