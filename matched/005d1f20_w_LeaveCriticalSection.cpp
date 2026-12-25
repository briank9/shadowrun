// STATUS: MATCH (volatile re-read of count after the decrement)
// NAME: gaia::Search::Unlock
// DOES: [Core] Leaves the lock of a path search and forgets the thread when it was the last time.
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct CSOwner {
  char pad_0[0x520];
  char cs[0x30];
  int count;
  int field554;
  char flag558;
  void w_LeaveCriticalSection();
};

// FUNCTION: 005d1f20
void CSOwner::w_LeaveCriticalSection() {
  count = count - 1;
  if (*(volatile int*)&count == 0) {
    field554 = 0;
  }
  flag558 = 0;
  LeaveCriticalSection(cs);
}
