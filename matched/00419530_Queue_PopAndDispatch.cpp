// STATUS: MATCH
// DOES: [Menus] Removes the first waiting alert from the queue.
// NAME: AlertQueue_PopFront
struct Item;
typedef void (__thiscall *DispatchFn)(void* self, int v);

struct Queue {
    int pad0;
    Item** items;
    unsigned cap;
    unsigned head;
    int count;
    void PopAndDispatch();
};

// FUNCTION: 00419530
void Queue::PopAndDispatch()
{
    if (count != 0) {
        Item* it = items[head];
        void** vt = *(void***)it;
        DispatchFn f = (DispatchFn)vt[1];
        f(it, 0);
        head = head + 1;
        if (cap <= head)
            head = 0;
        count = count - 1;
        if (count == 0)
            head = 0;
    }
}
