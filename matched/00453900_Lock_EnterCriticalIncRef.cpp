// STATUS: MATCH
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);

struct LockObj {
  char pad_0[0x18];
  char cs[0x18];
  long refcount;
  char pad_34[0x1c];
  void* EnterCriticalIncRef();
};

// FUNCTION: 00453900
void* LockObj::EnterCriticalIncRef() {
  char* p = cs;
  EnterCriticalSection(p);
  InterlockedIncrement((long*)(p + 0x18));
  return reinterpret_cast<char*>(this) + 0x50;
}
