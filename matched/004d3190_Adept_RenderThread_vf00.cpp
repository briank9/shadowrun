// STATUS: MATCH
// DOES: [Rendering] Destroys the thread that draws the picture and frees its memory when asked to.
// NAME: Adept::RenderThread::DeletingDestructor
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* DAT_011e86d8;

class Thread {
public:
  virtual ~Thread() throw();
  char pad_4[0x1c - 4];
};

class TriggeredThread : public Thread {
public:
  void* hEvent;
  virtual __forceinline ~TriggeredThread() { CloseHandle(hEvent); }
};

class RenderThread : public TriggeredThread {
public:
  void* hObject;
  virtual __forceinline ~RenderThread() { CloseHandle(hObject); }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

RenderThread* Dummy_RT() { return new RenderThread; }
// FUNCTION: 004d3190 ??_GRenderThread@@UAEPAXI@Z
