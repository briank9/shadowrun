// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a27b0
// STATUS: MATCH

struct Iter {
    void* cur;
    void* prev;
    Iter() {}
};

struct List {
    void* first;
    Iter BeginEx() {
        Iter it;
        it.cur = first;
        it.prev = 0;
        return it;
    }
};

Iter (List::*g_keep)() = &List::BeginEx;
