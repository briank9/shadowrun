// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Files] Lets go of all entries of a queue of file requests.
// NAME: RequestDeque_ReleaseAll_0049a170
#define _SECURE_SCL 0
#include <deque>

struct Obj;
struct Ref {
    Obj* p;
    Ref(Obj* o);
    ~Ref();
    void Release();
};

struct Queue {
    std::deque<Obj*> q;
    void Clear();
};

// FUNCTION: 0049a170
void Queue::Clear() {
    while (!q.empty()) {
        Ref r(q.front());
        q.pop_front();
        if (r.p != 0) r.Release();
    }
}
