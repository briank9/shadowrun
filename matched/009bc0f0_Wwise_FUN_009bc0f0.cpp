// STATUS: MATCH
// FUNCTION: 0x009bc0f0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Writes the value at +0x00 of the object to the place given by the argument, clears +0x04 of the argument and returns the argument.
// NAME: Wwise_Get_ToResult_009bc0f0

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
