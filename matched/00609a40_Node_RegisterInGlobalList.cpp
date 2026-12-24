// STATUS: MATCH
// DOES: [Physics] Creates a lock of the physics engine and enters it in the list of all locks.
// NAME: hkCriticalSection::hkCriticalSection
struct CriticalSection { int data[6]; };
extern "C" __declspec(dllimport) int __stdcall InitializeCriticalSectionAndSpinCount(CriticalSection*, unsigned long);

struct Semaphore {
  void Wait();
  void Release(int count);
};
extern Semaphore g_semaphore;

struct Node {
  unsigned long spinCount;
  Node* prev;
  Node* next;
  CriticalSection lock;
  int field24;
  int field28, field2C;
  Node(unsigned long count);
};
extern Node* g_head;

// FUNCTION: 00609a40
Node::Node(unsigned long count) {
  g_semaphore.Wait();
  spinCount = count;
  prev = 0;
  next = g_head;
  if (g_head) g_head->prev = this;
  g_head = this;
  g_semaphore.Release(1);
  InitializeCriticalSectionAndSpinCount(&lock, count);
  field28 = -1;
  field2C = -1;
}
