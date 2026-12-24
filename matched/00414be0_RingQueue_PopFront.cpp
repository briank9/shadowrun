// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Takes the last entry out of a ring-shaped queue and destroys it.
// NAME: RingQueue_PopBack
// FUNCTION: 00414be0
struct Elem;
typedef void (__thiscall *ElemFn)(Elem* self, int arg);
struct Elem { void** vt; };
struct RingQueue {
    char pad_0[4];
    Elem** arr;
    unsigned cap;
    int head;
    int count;
    void PopFront();
};
void RingQueue::PopFront() {
    if (count != 0) {
        unsigned idx = count + -1 + head;
        if (cap <= idx) {
            idx = idx - cap;
        }
        Elem* e = arr[idx];
        ((ElemFn)(e->vt[1]))(e, 0);
        count = count - 1;
        if (count == 0) {
            head = 0;
        }
    }
}
