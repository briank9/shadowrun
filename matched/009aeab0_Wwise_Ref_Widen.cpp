// STATUS: MATCH
// FUNCTION: 0x009aeab0
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct Iter {
    void* p;
    void* q;
    Iter() {}
};
struct List {
    void* head;
    Iter begin() {
        Iter it;
        it.p = head;
        it.q = 0;
        return it;
    }
};
Iter (List::*p_keep)() = &List::begin;
