// STATUS: MATCH
// DOES: [Core] Takes the next job for a kind of thread from the first of its queues that has one; the job goes back when only a part of it was taken. Returns 1 when all are empty.
// NAME: hkJobQueue_FindNextJob
// Havok hkJobQueue: pop the next job from the first non-empty queue of a queue-selection list,
// hand it to the pop callback, put it back in front if the callback says so.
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
};

struct hkJobQueue;
struct DynamicData {
  int m_numJobsTaken;
  int pad[2];
  hkQueue<JobQueueEntry> m_jobQueue[1];   // +0x0c
};
typedef int (__cdecl *PopFunc)(hkJobQueue* q, DynamicData* d, JobQueueEntry& job, void* out);

struct hkJobQueue {
  char pad_0[0x44];
  unsigned char m_queueSelect[1][3];       // +0x44, {count, q0, q1}
  char pad_47[0x4c - 0x47];
  PopFunc m_popFunc;                       // +0x4c
  int findNextJob(int type, void* out, DynamicData* data);
};

// FUNCTION: 00bda950
int hkJobQueue::findNextJob(int type, void* out, DynamicData* data) {
  const unsigned char* sel = m_queueSelect[type];
  int n = sel[0];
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
