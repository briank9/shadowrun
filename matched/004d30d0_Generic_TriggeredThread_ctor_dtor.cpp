// STATUS: MATCH
// DOES: [Rendering] Destroys the thread that draws the picture.
// NAME: Adept::RenderThread::~RenderThread
extern char g_vftable_RenderThread[];
extern char g_vftable_TriggeredThread[];
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* h);

namespace Thread_ns {
struct Thread {
    void* vftable;
    void ctor_dtor();
};
}

namespace Generic {
struct TriggeredThread {
    Thread_ns::Thread base;
    char pad_4[0x18];
    void* hEvent;
    void* hObject;
    void ctor_dtor();
};
}

// FUNCTION: 0x004d30d0
void Generic::TriggeredThread::ctor_dtor()
{
    this->base.vftable = (void*)g_vftable_RenderThread;
    CloseHandle(this->hObject);
    void* h = this->hEvent;
    this->base.vftable = (void*)g_vftable_TriggeredThread;
    CloseHandle(h);
    this->base.ctor_dtor();
}
