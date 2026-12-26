// STATUS: MATCH
// DOES: [Physics] Working loop of a thread of the simulation: takes orders from the queue and carries them out until none is left.
// NAME: hkMultiThreadedSimulation_processJobs
// Havok hkMultiThreadedSimulation job loop: fetches a job from the queue at this+0x180, allocates the
// per-thread structure from hkThreadMemory row 9, dispatches on the job type until a job reports done.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern unsigned long g_threadMemoryTls;   // 0x195b754

struct hkThreadMemory {
  char pad0[0x34];
  int m_maxNumElemsOnFreeList;   // +0x34
  char pad38[0x80 - 0x38];
  void* m_freeList;              // +0x80 (row 9)
  int m_numFreeElems;            // +0x84
  void* onRowEmpty(int row);              // 0xa49b60
  void clearRow(int row, int flag);       // 0xa49bd0
};
static inline hkThreadMemory& getThreadMemory() { return *(hkThreadMemory*)TlsGetValue(g_threadMemoryTls); }

struct __declspec(align(16)) hkJobQueueEntry { unsigned short m_jobType; unsigned short pad2; int data[31]; };
struct hkJobQueue { int getNextJob(int threadId, hkJobQueueEntry& job, int flag); };   // 0xbda520

struct hkMultiThreadedSimulation;
struct hkWorld;
struct hkMtThreadStructure {
  void* next;
  hkMtThreadStructure(hkWorld* world, hkMultiThreadedSimulation* sim, int threadId) throw();   // 0xadd230
  static void* operator new(unsigned int) {
    hkThreadMemory& m = getThreadMemory();
    void* p = m.m_freeList;
    if (p) { m.m_numFreeElems--; m.m_freeList = *(void**)p; return p; }
    return m.onRowEmpty(9);
  }
  static void operator delete(void* p) {
    hkThreadMemory& m = getThreadMemory();
    if (m.m_numFreeElems >= m.m_maxNumElemsOnFreeList) m.clearRow(9, 0);
    m.m_numFreeElems++;
    *(void**)p = m.m_freeList;
    m.m_freeList = p;
  }
};

typedef hkMtThreadStructure TS;
int job0(TS*, hkJobQueue*, hkJobQueueEntry&);
int job1(TS*, hkJobQueue*, hkJobQueueEntry&);
int job3(TS*, hkJobQueue*, hkJobQueueEntry&, int);
int job4(TS*, hkJobQueue*, hkJobQueueEntry&, int);
int job5(TS*, hkJobQueue*, hkJobQueueEntry&);
int job6(TS*, hkJobQueue*, hkJobQueueEntry&, int);
int job7(TS*, hkJobQueue*, hkJobQueueEntry&, int);
int job8(TS*, hkJobQueue*, hkJobQueueEntry&, int);
int job9(TS*, hkJobQueue*, hkJobQueueEntry&, int);
int job10(TS*, hkJobQueue*, hkJobQueueEntry&, int);
int job11(TS*, hkJobQueue*, hkJobQueueEntry&, int);
int job12(TS*, hkJobQueue*, hkJobQueueEntry&);
int job13(TS*, hkJobQueue*, hkJobQueueEntry&);
int job14(TS*, hkJobQueue*, hkJobQueueEntry&);

struct hkMultiThreadedSimulation {
  void* vptr; int pad4;
  hkWorld* m_world;            // +0x8
  char padc[0x180 - 0xc];
  hkJobQueue m_jobQueue;       // +0x180
  void processJobs(int threadId);
};

// FUNCTION: 00ac70a0
void hkMultiThreadedSimulation::processJobs(int threadId)
{
  hkJobQueue* queue = &m_jobQueue;
  hkJobQueueEntry job;
  if (queue->getNextJob(threadId, job, 0) != 0) return;
  int done = 0;
  TS* ts = new TS(m_world, this, threadId);
  while (done == 0) {
    switch (job.m_jobType) {
      case 0: done = job0(ts, queue, job); break;
      case 1: done = job1(ts, queue, job); break;
      case 3: done = job3(ts, queue, job, 0); break;
      case 4: done = job4(ts, queue, job, 0); break;
      case 6: done = job6(ts, queue, job, 0); break;
      case 7: done = job7(ts, queue, job, 0); break;
      case 8: done = job8(ts, queue, job, 0); break;
      case 9: done = job9(ts, queue, job, 0); break;
      case 10: done = job10(ts, queue, job, 0); break;
      case 11: done = job11(ts, queue, job, 0); break;
      case 5: done = job5(ts, queue, job); break;
      case 12: done = job12(ts, queue, job); break;
      case 13: done = job13(ts, queue, job); break;
      case 14: if (job14(ts, queue, job)) goto finished; break;
    }
  }
finished:
  TS::operator delete(ts);
}
