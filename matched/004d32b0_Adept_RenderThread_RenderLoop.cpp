// STATUS: MATCH
// DOES: [Rendering] Render thread loop: waits for work, flushes pools, runs the scheduler and signals completion.
// FILLER: Tn(x) = x ? x : x is a no-code knob: it shifts the temporary registers by one; quit and flag29 are volatile.
// Adept::RenderThread::RenderLoop: waits on the render event (500 ms), flushes pools, runs the per-thread
// scheduler, signals the done event; on exit calls the renderer's slot 1 and flushes once more.
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);

struct Obj30 { void CallVtbl30Member(); };
struct Scheduler { void RunUntilDeadline(float t); };
struct Renderer { virtual void v0(); virtual void Finish(); };
struct Clock { char pad[0x10]; int now; };

extern unsigned long g_tlsIndex;
extern const float g_deadline;
extern Renderer* g_renderer;
extern Clock* g_clock;
extern int g_lastFrameTime;

struct RenderThread;
void Pool_FlushSLists(RenderThread* t);

struct RenderThread {
  char pad_0[0x14];
  volatile int quit;
  char pad_18[4];
  void* hEvent;
  void* hDone;
  char pad_24[5];
  volatile bool flag29;
  char pad_2a[2];
  Obj30* obj;
  int RenderLoop();
};

template<class X> __forceinline X Tn(X x) { return x ? x : x; }
// FUNCTION: 004d32b0
int RenderThread::RenderLoop() {
  Scheduler* s = (Scheduler*)TlsGetValue(g_tlsIndex);
  do {
    if (WaitForSingleObject(Tn(hEvent), 500) != 0x102) { // FILLER: see the header
      obj->CallVtbl30Member();
      Pool_FlushSLists(this);
      if (s) s->RunUntilDeadline(g_deadline);
      if (flag29) {
        flag29 = false;
        g_lastFrameTime = g_clock->now;
      }
      SetEvent(hDone);
    }
  } while (quit == 0);
  g_renderer->Finish();
  Pool_FlushSLists(this);
  g_lastFrameTime = g_clock->now;
  return 0;
}
