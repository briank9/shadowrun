// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Puts a file request at the end of the queue.
// NAME: IO::RequestQueue::Add
#define _SECURE_SCL 0
#include <deque>
struct Section { int words[6]; void Enter(); void Leave(); };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(Section *);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(Section *);
inline void Section::Enter() { EnterCriticalSection(this); }
inline void Section::Leave() { LeaveCriticalSection(this); }
struct Guard {
    Section &cs;
    Guard(Section &p) : cs(p) { cs.Enter(); }
    ~Guard() { cs.Leave(); }
};
struct Request { int status, id; };
struct Handle { Request *ptr; Request *Get() const { return ptr; } };
typedef std::deque<int> Queue;
struct RequestQueue {
    int type;
    Section lock;
    int tag;
    Queue queue;
    void vf01(const Handle &);
};

// FUNCTION: 00476100
void RequestQueue::vf01(const Handle &request) {
    Guard guard(lock);
    Request *entry = request.Get();
    if (!entry) return;
    int id = entry->id;
    queue.push_back(id);
}
