// STATUS: NN.N% (never scored: the check command was refused; this file was written before the refusal and is not verified)
// DOES: [Engine] Destroys a thread that is started by a signal: waits for its end, closes the signal and frees the memory when asked to.
// NAME: Generic::TriggeredThread::DeletingDestructor
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

class RequestQueue {
public:
  virtual ~RequestQueue() throw();
  char pad_4[0x1c - 4];
};

class LoaderRequestQueue : public RequestQueue {
public:
  void* hEvent;
  virtual __forceinline ~LoaderRequestQueue() { CloseHandle(hEvent); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

LoaderRequestQueue* Dummy_LRQ() { return new LoaderRequestQueue; }
// FUNCTION: 00490940 ??_GLoaderRequestQueue@@UAEPAXI@Z
