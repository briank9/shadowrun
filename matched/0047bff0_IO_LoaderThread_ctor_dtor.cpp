// STATUS: MATCH
// NAME: IO::LoaderThread::LoaderThread
// DOES: [Files] Creates the thread that loads resources, with its work queue.
namespace IO {
struct Thread {
    Thread(int);
    virtual ~Thread();
    char pad[0x18];
};
struct Queue {
    Queue(int, int);
    ~Queue();
};
struct LoaderThread : Thread {
    Queue queue;
    LoaderThread(int, int);
    virtual ~LoaderThread();
};

// FUNCTION: 0047bff0
LoaderThread::LoaderThread(int id, int capacity)
    : Thread(id), queue(capacity, 0) {}
}
