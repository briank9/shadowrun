// STATUS: MATCH
// DOES: [Core] Does jobs of a work queue until none are left.
// NAME: WorkQueue::RunJobs
struct CRITICAL_SECTION_ { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION_*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);

struct Lock {
  CRITICAL_SECTION_* cs;
  Lock(CRITICAL_SECTION_* c) : cs(c) { EnterCriticalSection(cs); }
  ~Lock() { LeaveCriticalSection(cs); }
};

struct WorkItem {
  void (*fn)(int);
  int arg;
};

struct RingQueue {
  WorkItem* data;
  unsigned cap;
  unsigned head;
  unsigned tail;
  bool Pop(WorkItem& out) {
    if (head != tail) {
      out = data[head];
      unsigned n = head + 1;
      head = (n == cap) ? 0 : n;
      return true;
    }
    return false;
  }
};

struct WorkQueue {
  int f0;
  void* event;
  RingQueue queue;
  int total;
  int done;
  CRITICAL_SECTION_ cs;
  bool WorkQueue_RunItems(bool signal);
};

// FUNCTION: 00480360
bool WorkQueue::WorkQueue_RunItems(bool signal)
{
  WorkItem item;
  for (;;) {
    bool got;
    {
      Lock l(&cs);
      got = queue.Pop(item);
    }
    if (!got)
      break;
    item.fn(item.arg);
    {
      Lock l(&cs);
      ++done;
      if (done == total && signal && event)
        SetEvent(event);
    }
  }
  bool finished;
  {
    Lock l(&cs);
    finished = total == done;
  }
  return !finished;
}
