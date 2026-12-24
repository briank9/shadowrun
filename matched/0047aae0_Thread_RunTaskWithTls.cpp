// STATUS: MATCH
// DOES: [Core] Entry of every thread: sets up its own data and then does its work.
// NAME: Generic::Thread::Entry
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned, void*);
extern "C" __declspec(dllimport) void __stdcall RaiseException(DWORD code, DWORD flags, DWORD n, const DWORD* args);
extern unsigned g_tls;
struct THREADNAME_INFO {
  DWORD dwType;
  const char* szName;
  DWORD dwThreadID;
  DWORD dwFlags;
};

// 0047aa00 (matched in 0047aa00_Debug_SetThreadName.cpp)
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

struct Task {
    virtual int v0();
    virtual int Run();
    const char* name;
    int pad[2];
    DWORD tid;
};
// FUNCTION: 0047aae0
int __stdcall Thread_RunTaskWithTls(Task* t)
{
    TlsSetValue(g_tls, t);
    SetThreadName(t->tid, t->name);
    int r = t->Run();
    TlsSetValue(g_tls, 0);
    return r;
}
