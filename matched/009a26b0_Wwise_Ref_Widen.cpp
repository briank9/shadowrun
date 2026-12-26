// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009a26b0
// STATUS: MATCH
// DOES: [Audio] Writes the value at +0x00 of the object to the place given by the argument, clears +0x04 of the argument and returns the argument.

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
