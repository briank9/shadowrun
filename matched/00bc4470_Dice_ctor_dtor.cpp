// STATUS: MATCH
// DOES: [Core] Sets the vtable 00ff645c (ThreadsafeDice), destroys the lock at +0x5d4 of the object and sets the vtable 00ff644c (Dice).
// NAME: Obj_SetValues_00bc4470
// FUNCTION: 00bc4470
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void*);
struct Dice { virtual ~Dice() throw() {} };
struct ThreadsafeDice : Dice {
  char pad_4[0x5d0];
  char cs[24];
  virtual ~ThreadsafeDice() throw() { DeleteCriticalSection(cs); }
};
void Use(ThreadsafeDice* p) { p->ThreadsafeDice::~ThreadsafeDice(); }
ThreadsafeDice* Make() { return new ThreadsafeDice; }
