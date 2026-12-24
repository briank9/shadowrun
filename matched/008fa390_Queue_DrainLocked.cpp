// STATUS: MATCH
// DOES: [Effects] Updates all emitters of the world.
// NAME: sr::srWorld::UpdateEmitters
struct _CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(_CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(_CRITICAL_SECTION*);

struct ScopedLock {
  _CRITICAL_SECTION* cs;
  ScopedLock(_CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
  ~ScopedLock() { LeaveCriticalSection(cs); }
};

struct Timer { void Update(); };
struct List { int d[3]; };

struct __declspec(align(8)) IdIter {
  List* list;
  void* it;
  IdIter(List* l) : list(l), it(0) {}
  IdIter* Begin();
  Timer* AdvanceValid();
  void Next();
};

struct Queue {
  char pad_0[0x1b8];
  List list;               // +0x1b8
  char pad_1c4[0x1c8 - 0x1c4];
  _CRITICAL_SECTION cs;    // +0x1c8
  void Queue_DrainLocked();
};

// FUNCTION: 008fa390
void Queue::Queue_DrainLocked() {
  ScopedLock lock(&cs);
  IdIter it(&list);
  it.Begin();
  Timer* t;
  while ((t = it.AdvanceValid()) != 0) {
    it.Next();
    t->Update();
  }
}
