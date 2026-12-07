// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void* cs);

struct SubObj {
  int x;
  void Method(int a);
};

namespace sr {
struct srMultipassCamera {
  char pad_0[0x478];
  SubObj sub;
  char pad_1[0x488 - 0x478 - sizeof(SubObj)];
  char cs[0x18];
  void vf30(int a);
};
}

// FUNCTION: 0072b6c0
void sr::srMultipassCamera::vf30(int a) {
  EnterCriticalSection(cs);
  sub.Method(a);
  LeaveCriticalSection(cs);
}
