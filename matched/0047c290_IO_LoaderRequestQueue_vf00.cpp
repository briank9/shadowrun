// STATUS: MATCH
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

class RequestQueue {
public:
  virtual ~RequestQueue() throw();
  char pad_4[0x38 - 4];
};

class LoaderRequestQueue : public RequestQueue {
public:
  void* hEvent;
  virtual __forceinline ~LoaderRequestQueue() { CloseHandle(hEvent); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

LoaderRequestQueue* Dummy_LRQ() { return new LoaderRequestQueue; }
// FUNCTION: 0047c290 ??_GLoaderRequestQueue@@UAEPAXI@Z
