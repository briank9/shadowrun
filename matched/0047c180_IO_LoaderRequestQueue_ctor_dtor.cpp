// STATUS: MATCH
// NAME: IO::LoaderRequestQueue::~LoaderRequestQueue
// DOES: [Files] Destroys the file request queue for loading and closes its event.
// IO::LoaderRequestQueue::~LoaderRequestQueue: writes its vtable, closes the event handle at +0x38 (imported
// CloseHandle, stdcall), then tail-jumps to the base RequestQueue dtor (non-virtual call).
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

struct RequestQueue {
  virtual ~RequestQueue() throw();
  char pad_4[0x30];
};

struct LoaderRequestQueue : RequestQueue {
  char pad_34[0x4];
  void* hEvent;
  virtual ~LoaderRequestQueue();
};

// FUNCTION: 0047c180 ??1LoaderRequestQueue@@UAE@XZ
LoaderRequestQueue::~LoaderRequestQueue() {
  CloseHandle(hEvent);
}
