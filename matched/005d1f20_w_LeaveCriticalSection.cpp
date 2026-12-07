// STATUS: 32.6% after 11 compiles: original reloads count (mov eax,[ecx+0x550]) after the add and before mov eax,0; no source spelling of the decrement reproduced it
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
  if (count == 0) {
    field554 = 0;
  }
  flag558 = 0;
  LeaveCriticalSection(cs);
}
