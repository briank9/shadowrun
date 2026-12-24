// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Creates the five background tasks: cleaning up, voice chat, network packets, textures and sound.
// NAME: Adept::Application::CreateTasks
// Adept::Application::vf16: creates the five background tasks and hands each to the BackgroundTasks list.
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);
extern void* g_tlsHeap;

namespace Adept {
struct Task {
  Task() throw();
  virtual void vf00();
  virtual bool vf01();
  static void* operator new(unsigned int n) {
    void* p = Mem_AllocWithTlsHeap(n, g_tlsHeap);
    if (!p) throw std::bad_alloc();
    return p;
  }
  static void operator delete(void* p, int);
};
struct FryDeathRowTask : Task { virtual bool vf01(); };
struct ProcessVoiceTask : Task { virtual bool vf01(); };
struct RoutePacketsTask : Task { virtual bool vf01(); };
struct ManageTextureCacheTask : Task { virtual bool vf01(); };
struct ProcessAudioTask : Task { virtual bool vf01(); };

struct BackgroundTasks {
  void Add(Task* t);
};

struct Application {
  char pad_0[0xe4];
  BackgroundTasks* tasks;                  // 0xe4
  void vf16();
};
extern Application* g_app;

// FUNCTION: 004ca690
void Application::vf16()
{
  Application* app = g_app;
  app->tasks->Add(new FryDeathRowTask);
  app->tasks->Add(new ProcessVoiceTask);
  app->tasks->Add(new RoutePacketsTask);
  app->tasks->Add(new ManageTextureCacheTask);
  app->tasks->Add(new ProcessAudioTask);
}
}
