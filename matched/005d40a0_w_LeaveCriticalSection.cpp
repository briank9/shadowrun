// STATUS: MATCH (volatile re-read of count after the decrement; flag store after the if)
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
struct CSOwner {
  char pad_0[0xa60];
  char flag558;
  char pad_1[0x20 - 1];
  char cs[0x30];
  int count;
  int field554;
  void w_LeaveCriticalSection();
};

// FUNCTION: 005d40a0
void CSOwner::w_LeaveCriticalSection() {
  count = count - 1;
  if (*(volatile int*)&count == 0) {
    field554 = 0;
  }
  flag558 = 0;
  LeaveCriticalSection(cs);
}
