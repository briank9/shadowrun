// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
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
