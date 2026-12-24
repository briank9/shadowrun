// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [App] Sets up the task list of the application and adds the task that draws the debug graphs.
// NAME: sr::srApplication::CreateTasks
#include <new>
extern void* __stdcall Allocate(unsigned, void*);
extern void* taskHeap;
namespace Adept {
struct Task {
    Task() throw();
    virtual void Run();
};
struct Tasks { void Insert(Task*); };
struct Application {
    char reserved[0xe4];
    Tasks* tasks;
    void vf16();
};
}
namespace sr {
struct DrawGraphsTask : Adept::Task {
    DrawGraphsTask() throw() {}
    virtual void Run();
};
struct srApplication : Adept::Application {
    void vf16();
};

// FUNCTION: 0070e470
void srApplication::vf16() {
    Application::vf16();
    void* memory = Allocate(sizeof(DrawGraphsTask), taskHeap);
    if (!memory)
        throw std::bad_alloc();
    DrawGraphsTask* task = new(memory) DrawGraphsTask;
    tasks->Insert(task);
}
}
