// STATUS: MATCH
// DOES: [Core] Adds a job to a work queue and wakes a worker thread.
// NAME: WorkQueue::Add
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);

struct EventPair { int first, second; };
struct Queue {
  void* event;
  int pad_4;
  EventPair* entries;
  int capacity;
  int head;
  int tail;
  int count;
  int pad_1c;
  CriticalSection lock;
  void PushEventPair(int first, int second);
};

// FUNCTION: 004802d0
void Queue::PushEventPair(int first, int second) {
  EnterCriticalSection(&lock);
  int i = tail;
  ++count;
  entries[i].first = first;
  entries[i].second = second;
  ++i;
  tail = i == capacity ? 0 : i;
  SetEvent(event);
  LeaveCriticalSection(&lock);
}
