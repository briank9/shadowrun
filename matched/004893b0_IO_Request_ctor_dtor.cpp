// STATUS: MATCH
// DOES: [Files] Removes a file request.
// NAME: IO::Request::~Request
extern "C" {
__declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
__declspec(dllimport) void __stdcall EnterCriticalSection(void*);
__declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}
namespace IO {
extern long g_requestCount;
extern volatile __int64 g_slots[];
extern char g_lock[24];
extern volatile int g_first, g_last;
struct Request {
  virtual ~Request();
  unsigned handle;
};

// FUNCTION: 004893b0 ??1Request@IO@@UAE@XZ
Request::~Request() {
  InterlockedDecrement(&g_requestCount);
  if (handle) {
    int index = handle & 0xfff;
    g_slots[index] = 0;
    EnterCriticalSection(g_lock);
    int last = g_last;
    if (last)
      g_slots[last] = index;
    g_last = index;
    if (!g_first)
      g_first = last;
    LeaveCriticalSection(g_lock);
  }
}
}
