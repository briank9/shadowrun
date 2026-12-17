// STATUS: MATCH (volatile re-read of count after the decrement)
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
