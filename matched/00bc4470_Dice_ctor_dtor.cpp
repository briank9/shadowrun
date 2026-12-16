// STATUS: MATCH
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
