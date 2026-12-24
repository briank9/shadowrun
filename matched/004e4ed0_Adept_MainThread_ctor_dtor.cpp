// STATUS: MATCH
// DOES: [App] Destroys the object for the main thread of the game.
// NAME: Adept::MainThread::~MainThread
namespace Adept {
extern void* g_allocator;
void __stdcall Free(void*, void*) throw();

struct Buffer {
    void* data;
    unsigned count;
    unsigned capacity;
    ~Buffer() {
        if (data) Free(data, g_allocator);
    }
};
struct Thread {
    virtual ~Thread();
    char pad[8];
};
struct MainThread : Thread {
    int state;
    int reserved;
    int done;
    char pad2[8];
    Buffer first;
    Buffer second;
    virtual ~MainThread();
};
extern MainThread* g_mainThread;

// FUNCTION: 004e4ed0
MainThread::~MainThread() {
    state = 0;
    done = 1;
    g_mainThread = 0;
}
}
