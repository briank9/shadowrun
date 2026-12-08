// STATUS: MATCH
// FLAGS: /O2 /Gy
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void* h);

struct Sync {
  char pad_0[4];
  void* ev;
  char pad_8[0x10];
  int target;
  int count;
  char cs[0x10];
  void IncrementAndSignal(bool flag);
};

// FUNCTION: 00480320
void Sync::IncrementAndSignal(bool flag) {
  EnterCriticalSection(cs);
  count++;
  if (count == target) {
    if (flag) {
      void* h = ev;
      if (h != 0) SetEvent(h);
    }
  }
  LeaveCriticalSection(cs);
}
