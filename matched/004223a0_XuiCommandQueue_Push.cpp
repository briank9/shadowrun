// STATUS: MATCH
// DOES: [Menus] Adds an alert to the queue of waiting alerts.
// NAME: AlertQueue_PushBack
#include <new>
struct Command {
    unsigned data[5];
    Command(const Command&) throw();
};
extern Command* Allocate(unsigned, const void*);
struct XuiCommandQueue {
    unsigned reserved;
    Command** slots;
    unsigned capacity, start, size;
    void Grow(unsigned);
    void Push(const Command&);
};

// FUNCTION: 004223a0
void XuiCommandQueue::Push(const Command& cmd) {
    if (capacity <= size + 1)
        Grow(1);
    unsigned index = start + size;
    if (capacity <= index)
        index -= capacity;
    if (!slots[index])
        slots[index] = Allocate(1, 0);
    new(slots[index]) Command(cmd);
    ++size;
}
