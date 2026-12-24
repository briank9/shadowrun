// STATUS: MATCH
// DOES: [Files] Runs the reading thread: waits for read commands and carries them out one after the other.
// NAME: IO::ReadThread::Run
extern "C" __declspec(dllimport) unsigned long __stdcall WaitForSingleObject(void*, unsigned long);
extern "C" __declspec(dllimport) int __stdcall SetEvent(void*);
namespace IO {
struct Request;
struct Queue { Request* TryDequeue(); };
struct ReadThread {
    char pad[0x14];
    volatile unsigned stop;
    int field18;
    void* ready;
    void* done;
    Queue queue;
    int Read(Request*);
    int ReadLoop();
};

// FUNCTION: 004be000
int ReadThread::ReadLoop() {
    while (!stop) {
        WaitForSingleObject(ready, 30);
        if (stop) break;
        while (Request* r = queue.TryDequeue()) {
            if (Read(r)) SetEvent(done);
            if (stop) break;
        }
    }
    SetEvent(done);
    return 0;
}
}
