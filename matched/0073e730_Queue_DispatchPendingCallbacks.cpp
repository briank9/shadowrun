// STATUS: MATCH
// DOES: [Menus] Carries out all menu commands waiting in a queue and deletes them.
// NAME: CommandQueue_RunAll
#define _SECURE_SCL 0
#include <deque>
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
struct Callback {
    virtual void run();
    virtual ~Callback();
};
struct Queue {
    char lock[24];
    std::deque<Callback*> pending;
    void dispatch();
};

// FUNCTION: 0073e730
void Queue::dispatch() {
    while (!pending.empty()) {
        EnterCriticalSection(lock);
        Callback* callback = pending.front();
        pending.pop_front();
        LeaveCriticalSection(lock);
        callback->run();
        delete callback;
    }
}
