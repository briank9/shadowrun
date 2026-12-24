// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Destroys a queue of menu commands and deletes the commands still waiting in it.
// NAME: CommandQueue_Destroy
#define _SECURE_SCL 0
#include <deque>
#include <new>

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);

struct Item { virtual void f0(); virtual void Destroy(int); };

struct CS { int d[6]; };

struct Queue {
  CS cs;
  std::deque<Item*> q;
  ~Queue();
};

// FUNCTION: 0073e660
Queue::~Queue() {
  while (!q.empty()) {
    EnterCriticalSection(&cs);
    Item* p = q.front();
    q.pop_front();
    LeaveCriticalSection(&cs);
    if (p) p->Destroy(1);
  }
  DeleteCriticalSection(&cs);
}
