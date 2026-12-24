// STATUS: MATCH
// DOES: [Core] Gives a thread a name that a debugger can show.
// NAME: Thread_SetDebugName
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) void __stdcall RaiseException(DWORD code, DWORD flags, DWORD n, const DWORD* args);
struct THREADNAME_INFO {
  DWORD dwType;
  const char* szName;
  DWORD dwThreadID;
  DWORD dwFlags;
};

// FUNCTION: 0047aa00
static __declspec(noinline) void SetThreadName(DWORD tid, const char* name) {
  THREADNAME_INFO info;
  info.dwType = 0x1000;
  info.szName = name;
  info.dwThreadID = tid;
  info.dwFlags = 0;
  __try {
    RaiseException(0x406D1388, 0, sizeof(info) / sizeof(DWORD), (DWORD*)&info);
  } __except (-1) {
  }
}

void Debug_SetThreadName(DWORD tid, const char* name) {
  SetThreadName(tid, name);
}
