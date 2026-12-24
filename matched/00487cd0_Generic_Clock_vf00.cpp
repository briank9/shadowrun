// STATUS: MATCH
// DOES: [Core] Removes a clock and frees its memory when asked to.
// NAME: Generic::Clock::DeletingDestructor
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

namespace Generic {
struct Clock {
  int pad_4;
  Clock* parent;
  Clock* next;
  Clock* children;

  static void* operator new(unsigned, void* p) { return p; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }

  virtual ~Clock() {
    if (parent) {
      Clock* prev = 0;
      for (Clock* c = parent->children; c != this; c = c->next)
        prev = c;
      if (prev) prev->next = next;
      else parent->children = next;
    }
  }
};

// FUNCTION: 00487cd0 ??_GClock@Generic@@UAEPAXI@Z
Clock* ConstructClock(void* p) { return new (p) Clock; }
}
