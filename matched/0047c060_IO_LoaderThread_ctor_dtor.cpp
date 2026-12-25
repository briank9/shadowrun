// STATUS: MATCH
// NAME: IO::LoaderThread::~LoaderThread
// DOES: [Files] Destroys the thread that loads resources, with its work queue.
namespace IO {
struct Thread {
    virtual ~Thread();
    char pad[0x18];
};
struct Queue { ~Queue(); };
struct LoaderThread : Thread {
    Queue queue;
    virtual ~LoaderThread();
};

// FUNCTION: 0047c060
LoaderThread::~LoaderThread() {}
}
