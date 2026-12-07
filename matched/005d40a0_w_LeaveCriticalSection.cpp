// STATUS: 45.7% original reloads count after the add (mov eax,[ecx+0xab0]) and the flag store sits after the jne; not reproduced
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
  flag558 = 0;
  if (count == 0) {
    field554 = 0;
  }
  LeaveCriticalSection(cs);
}
